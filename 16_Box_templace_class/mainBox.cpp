#include "Box.hpp"
#include <iostream>
#include <string>

int main(void) {
    //create box object
    Box<int> box(100);
    Box<std::string> box_name("Caleb");

    std::cout << box.getValue() << std::endl;
    box.setValue(1);
    std::cout << box.getValue() << std::endl;
    std::cout << box_name.getValue() << std::endl;

    return 0;
}