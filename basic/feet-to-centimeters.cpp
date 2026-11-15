// Program: Feet to Centimeters Conversion
// Description: Reads a length in feet from the user and converts it to
//              centimeters (this exercise uses the approximation
//              1 foot = 30 centimeters).

#include <iostream>

int main() {
    double lengthFeet;  // Length entered by the user, in feet

    // Prompt the user for a length in feet
    std::cout << "Enter length in feet" << "\n";
    std::cin >> lengthFeet;

    // Convert feet to centimeters
    double lengthCentimeters = lengthFeet * 30;

    // Display the result
    std::cout << "Equivalent in centimeters: " << lengthCentimeters;

    return 0;
}
