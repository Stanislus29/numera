// Program: Vector Statistics and Scaling
// Description: Computes the sum, mean, minimum, and maximum of the values in
//              a vector, counts how many values are greater than the mean,
//              then scales every value by 2 and prints the scaled values.

#include <iostream>
#include <vector>

int main() {
    std::vector<double> values = {
        10.2, 15.5, 16.8, 16.5, 12.2
    };

    double sum = 0.0;
    double minimum = values.at(0);
    double maximum = values.at(0);

    // Single pass to compute sum, minimum, and maximum
    for (double value : values) {
        sum += value;

        if (value < minimum) {
            minimum = value;
        }
        else if (value > maximum) {
            maximum = value;
        }
    }

    double mean = sum / values.size();

    // Count how many values are greater than the mean
    int countAboveMean = 0;
    for (std::size_t i = 0; i < values.size(); i++) {
        if (values[i] > mean) {
            countAboveMean++;
        }
    }

    // Display the statistics
    std::cout << "The number of values greater than the mean: " << countAboveMean << '\n';
    std::cout << "Sum: " << sum << '\n';
    std::cout << "Mean: " << mean << '\n';
    std::cout << "Maximum: " << maximum << '\n';
    std::cout << "Minimum: " << minimum << '\n';

    // Scale every value in the vector by 2
    for (double& value : values) {
        value *= 2;
    }

    // Print the scaled values
    for (double value : values) {
        std::cout << "Scaled value: " << value << '\n';
    }

    return 0;
}
