#include <iostream>

void doubleArr(int* arr, int size);
void printArr(const int* arr, int size);
int* doubleArrNew(const int* arr, int size);

int main(void) {
    const int SIZE = 5;
    int arr[SIZE] = {1, 2, 3, 4, 5};
    printArr(arr, SIZE);
    doubleArr(arr, SIZE);
    printArr(arr, SIZE);

    int* new_arr = doubleArrNew(arr, SIZE);
    printArr(new_arr, SIZE);
    // .. worked with new_arr and dont need it anymore
    delete [] new_arr; //delete dynamic array

    for(int i = 0; i < 99999; i++){
        std::cout << i<< std::endl;
        double* d_arr = new double[99999];
        delete [] d_arr; // Deallocate dynamic memory
    }

    return 0;
}

void doubleArr(int* arr, int size){
    for(int i = 0; i < size; i++){
        arr[i]*=2;
    }
}

void printArr(const int* arr, int size) {
    for(int i = 0; i < size; i++) {
        std::cout << arr[i] << ' ';
    }
    std::cout << std::endl;
}

int* doubleArrNew(const int* arr, int size){
    //int new_arr[size]; // local array is not working
    int* new_arr = new int[size];
    for(int i = 0; i< size; i++){
        new_arr[i] = arr[i]*2;
    }
    return new_arr;

}
