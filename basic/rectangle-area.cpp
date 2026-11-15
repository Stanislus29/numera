// Program: Rectangle Area
// Description: Reads the length and width of a rectangle from the user and
//              calculates and displays its area.

#include <iostream>

int main() {
    double length;  // Length of the rectangle
    double width;   // Width of the rectangle

    // Prompt the user for the rectangle's length
    std::cout << "Enter rectangle length: \n";
    std::cin >> length;

    // Prompt the user for the rectangle's width
    std::cout << "Enter rectangle width: \n";
    std::cin >> width;

    // Calculate the area: area = length * width
    double area = length * width;

    // Display the area
    std::cout << "Area of the rectangle: " << area << " cm";

    return 0;
}
