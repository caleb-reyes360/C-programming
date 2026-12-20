#include <iostream>
#include <vector>

template <typename T>
T smallest(const T& v1, const T& v2, const T& v3){
    if (v1 <= v2 && v1 <= v3){
        return v1;
    }
    else if (v2<=v3){
        return v2;
    }
    else {
        return v3;
    }
}

template <typename T>
T findMax(const std::vector<T>& v){
    if (v.empty()) {
        return T(); // T() is the default value for template type
        // Throw an exception
        throw std::string("findMax: empty vector"); 
    }

    T max = v[0];
    for(int i = 0; i < v.size(); i++){
        if(v[i] > max){
            max = v[i];
        }
    }
    return max;
}

int main(void) {

    int i1 = 2, i2 = -1, i3 = 5;
    
    //find the smallest
    std::cout << smallest(i1, i2, i3) << std::endl;


    double d1 = 2.3, d2 = -1.5, d3 = 932.5;
    
    //find the smallest
    std::cout << smallest(d1, d2, d3) << std::endl;

    

    std::string s1 = "hi", s2 = "bye", s3 = "good";
    
    //find the smallest
    std::cout << smallest(s1, s2, s3) << std::endl;


    //testing findmax
    std::vector<int> v1 {1,2,3,-2,-21};
    std::vector<char> v2 {'g','t','4','M'};

    std::cout << findMax(v1) << std::endl;
    std::cout << findMax(v2) << std::endl;

    std::vector<double> v3;
    std::cout << findMax(v3) << std::endl;


    return 0;
    

}