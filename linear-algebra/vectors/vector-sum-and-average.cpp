// Program: Vector Sum and Average
// Description: Calculates the sum and average of the values stored in a
//              vector, then prints each value together with its position.

#include <iostream>
#include <vector>

int main() {
    double sum = 0.0;  // Accumulator for the sum of all values

    std::vector<double> values = {
        10.0, 15.0, 14.0, 13.0, 25.2, 26.7
    };

    // Iterate through the vector and accumulate the sum
    for (double value : values) {
        sum += value;
    }

    // Compute the average
    double average = sum / values.size();

    std::cout << "Sum of array is: " << sum << '\n';
    std::cout << "Average of array is: " << average << '\n';

    // Print each value with its position (1-based)
    for (std::size_t i = 0; i < values.size(); i++) {
        if (i == 0) {
            std::cout << i + 1 << "st value: " << values[i] << '\n';
        }
        else if (i == 1) {
            std::cout << i + 1 << "nd value: " << values[i] << '\n';
        }
        else if (i == 2) {
            std::cout << i + 1 << "rd value: " << values[i] << '\n';
        }
        else {
            std::cout << i + 1 << "th value: " << values[i] << '\n';
        }
    }

    return 0;
}
