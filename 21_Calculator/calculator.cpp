#include <fstream> // working with files
#include <iostream>
#include <string>
#include <stdexcept>

double calculate(double a, double b, char op);
void saveCalculations(double a, double b, char op, double result);
int getInput();
void clearInputStream(std::istream& in);
int getMenuChoice();
void printMenuOptions();
void processExpression();
void printHistory();

int main() {
    try{
         while (true) {
        int choice = getMenuChoice();
    if (choice == 0){
        break;
    }
    else if (choice == 1) {
        processExpression();
        }
    else if (choice == 2) {
        printHistory();
        }
    }
    }
    catch(const std::exception& ex) {
        std::cout << ex.what() << std::endl;
        clearInputStream(std::cin);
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

int getInput() {
    int input;
    while (true) {
        std::cout << "Press 1 to continue; 0 to exit: ";
        std::cin >> input;
        if(input == 1 || input == 0) {
            return 0;
        }
        std::cout << "Invalid input. Try again.\n";
    }
}

void clearInputStream(std::istream& in) {
    if (in.fail()) {
        in.clear(); // removes the fail state
        in.ignore(1000, '\n'); // clears the stream
    }
}

int getMenuChoice() {
    int input;
    while (true) {
        printMenuOptions();

        std::cout << "Enter your Choice: ";
        std::cin >> input;

        if(input >= 0 && input <=2){
            return input;
        }
        std::cout << "Invalid input. Try again.\n";
        
    }
}

void printMenuOptions() {
    std::cout << "\n=====Calculator=====\n";
    std::cout << "1. Enter an expression\n";
    std::cout << "2. Print calculation history\n";
    std::cout << "0. Exit\n";

}

void processExpression() {
double num1, num2;
    char op;
    try {
        std::cout << "Enter An expression (ex, 12 * 4): ";
        std::cin >> num1;

        if (std::cin.fail()) {  // fail() returns true if the input stream is in a failed state.
           throw std::invalid_argument("First input is not a number");
        }
        
        std::cin >> op;

        if (std::cin.fail()) {
           throw std::invalid_argument("Operator input failed");
        }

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
        clearInputStream(std::cin);
    }
}

void printHistory() {
    std::ifstream in;

    in.open("history.txt");
    if (in.fail()) {
        throw std::runtime_error("Unable to open the file.");
    }
    std::string line;

    while(std::getline(in, line)) {
        std::cout << line << std::endl;
    }
    in.close();
}