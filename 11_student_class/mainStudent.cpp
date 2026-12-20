#include "Student.hpp"
#include <iostream>

int main(void){

    std::cout << "Total Students: " << Student::getTotalStudents() << std::endl; //Access static method

    Student bob("Bob", 3.1);
    Student alice("Alice", 2.1);
    Student margaret("Margaret", 3.9);

    bob.printStudentInfo();
    alice.printStudentInfo();
    margaret.printStudentInfo();

    for(int i = 1; i < 10; i++){
        Student test_student("test", 1.1);
    }
    

    std::cout << "Required GPA: " << Student::getRequiredGPA() << std::endl; //Access static method
    std::cout << "Total Students: " << Student::getTotalStudents() << std::endl; //Access static method
    std::cout << "Average GPA: "<< Student::getAverageGPA() << std::endl;


    return 0;
}