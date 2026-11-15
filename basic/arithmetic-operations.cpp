// Program: Basic Arithmetic Operations
// Description: Reads two numbers from the user and computes their sum,
//              difference, product, and quotient, then displays the results.

#include <iostream>

int main() {
    double a;   // First operand entered by the user
    double b;   // Second operand entered by the user

    // Prompt the user for the first value
    std::cout << "Enter a value for a" << "\n";
    std::cin >> a;

    // Prompt the user for the second value
    std::cout << "Enter a value for b" << "\n";
    std::cin >> b;

    // Perform the arithmetic operations
    double sum = a + b;        // Addition
    double difference = a - b; // Subtraction
    double product = a * b;    // Multiplication
    double quotient = a / b;   // Division

    // Display the results
    std::cout << "Sum: " << sum << "\n";
    std::cout << "Difference: " << difference << "\n";
    std::cout << "Product: " << product << "\n";
    std::cout << "Quotient: " << quotient << "\n";

    return 0;
}
