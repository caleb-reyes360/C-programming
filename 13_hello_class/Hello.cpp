#include <iostream>
class Hello {
    public:
        Hello() : size(0), messages(nullptr) {
            std::cout << "No arg constrictor for " << this << std::endl;
        }

        //constructor with arguments
        Hello(int size) {
            this->size = size;

            // TODO 
            //Create an array of strings with size's elements
            //Store an array in messages pointer
            //initialize elements of the array with random strings

            messages = new std::string[size];
            for (int i = 0; i < size; i ++){
                messages[i] = (i%2 == 0) ? "Welcome!" : "Good Bye!";
            }
        } 

        ~Hello(){
            std::cout << "The destructor for for " << this << std::endl;
            if(messages!=nullptr) {
                delete [] messages; //deallocate the memory
            }
        }
        
        void bye() const {
            std::cout << "Bye!!!\n\n";
        }

        void printMessages() const {
            for (int i = 0; i < size; i++){
                std::cout << messages[i] << std::endl;
            }
        }

    private:
        int size;
        std::string* messages;


};

int main(void) {
    //create an object dynamically
    Hello* hi = new Hello;

    Hello* hello = new Hello(5);


    //call bye method
    hi->bye(); // (*hi).bye 

    hello->printMessages();

    //delete the object (deallocate the memory)
    delete hi;
    delete hello;

    for (int i = 0; i < 99999; i++) {
        Hello(9999999);
    }

    return 0;
}