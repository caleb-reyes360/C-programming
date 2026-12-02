#include <fstream> // working with files
#include <iostream>
#include <stdexcept>

double calculate(double a, double b, char op);
void saveCalculations(double a, double b, char op, double result);

int main() {
    double num1, num2;
    char op;
    
    int exit = 0;
    
    while (exit != 1){
    try {
        std::cout << "Enter first number: ";
        std::cin >> num1;

        if (std::cin.fail()) {  // fail() returns true if the input stream is in a failed state.
           throw std::invalid_argument("First input is not a number");
        }
        
        std::cout << "Enter the operation :";
        std::cin >> op;

        if (std::cin.fail()) {
           throw std::invalid_argument("Operator input failed");
        }
        
        std::cout << "Enter the second number: ";
        std::cin >> num2;

        if (std::cin.fail()) {
           throw std::invalid_argument("Second input is not a number");
        }
        
    
        double result = calculate(num1, num2, op);
        std::cout << "Result: " << result << std::endl;
        
        // save into a file
        
        saveCalculations(num1, num2, op, result);
    }
    // TODO 2
    // Catch all using catch(const std::exception& e)
    // Print error using e.what()
    
    catch(const std::exception& ex) {
        std::cout << ex.what() << std::endl;
    }
    std::cout << "One more time? (0 - yes; 1 - no)" << std::endl;
    std::cin >> exit;
    
    }

    return 0;
}

// TODO 1: Complete this function
// Throw appropriate built-in exceptions
// Division by zero → std::overflow_error
// Invalid operator (not +, -, *, /) -> std::invalid_argument
double calculate(double a, double b, char op) {
    if(op == '+') {
        return a + b;
    }
    else if(op == '-'){
        return a - b;
    }
    else if(op == '*'){
        return a * b;
    }
    else if(op == '/' && b == 0){
        throw std::overflow_error("Division by 0");
    }
    else if(op == '/') {
        return a/b;
    }
    else {
        throw std::invalid_argument("Invalid operator");
    }
    
    return 0.0; // placeholder
}

void saveCalculations(double a, double b, char op, double result) {
    std::ofstream out;
    
    out.open("history.txt", std::ios::app);
    // check if the file was opened
    if(out.fail()) {
        throw std::runtime_error("Unable to open the file");
    }
    
    // Write into a file
    out << a << " " << op << " " << b << " = " << result << std::endl;
    
    
    out.close();
}