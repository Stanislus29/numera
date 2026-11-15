// Program: Vector Manipulation
// Description: Demonstrates common std::vector operations: querying size,
//              accessing the first and last elements, appending an element,
//              removing the last element, and inserting an element at a given
//              position.

#include <iostream>
#include <vector>

int main() {
    std::vector<double> values = {
        5, 10, 15, 20, 25
    };

    // Display the vector's size, first element, and last element
    std::cout << "Size of vector: " << values.size() << '\n';
    std::cout << "First element: " << values.at(0) << '\n';
    std::cout << "Last element: " << values.back() << '\n';

    // Append 30 to the end of the vector and display the full vector
    std::cout << "Add number to end and print full vector: [ ";
    values.push_back(30);

    for (std::size_t i = 0; i < values.size(); i++) {
        std::cout << values[i];

        if (i < values.size() - 1) {
            std::cout << ", ";
        }
    }

    std::cout << " ]\n";

    // Remove the last element
    values.pop_back();

    // Insert 100 at the third position (index 2)
    values.insert(values.begin() + 2, 100);

    // Display the last element of the final vector
    std::cout << "Final vector last element: " << values.back();

    return 0;
}
