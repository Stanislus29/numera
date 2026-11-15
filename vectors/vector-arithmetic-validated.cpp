// Program: Vector Arithmetic with Dimension Validation
// Description: Performs element-wise addition, subtraction, scalar
//              multiplication, element-wise multiplication, and dot product
//              on two vectors. Validates that both vectors have the same
//              dimensions before performing any operation.

#include <iostream>
#include <vector>

// Prints a vector in the format [ v1, v2, ..., vn ]
void printVector(const std::vector<double>& vector) {
    std::cout << "[ ";

    for (std::size_t i = 0; i < vector.size(); i++) {
        std::cout << vector[i];

        if (i < vector.size() - 1) {
            std::cout << ", ";
        }
    }

    std::cout << " ] \n";
}

int main() {
    std::vector<double> A = {
        2, 4, 6, 8
    };

    std::vector<double> B = {
        1, 3, 5, 7
    };

    // Result vectors for each operation
    std::vector<double> sum;          // A + B (element-wise)
    std::vector<double> difference;   // A - B (element-wise)
    std::vector<double> scaled;       // 2 * A (scalar multiplication)
    std::vector<double> product;      // A * B (element-wise)

    double dotProduct = 0.0;  // Accumulator for the dot product

    // Validate that both vectors have matching dimensions
    if (A.size() != B.size()) {
        std::cerr << "Error: Vector dimensions do not match \n";
        return 1;
    }

    // Compute element-wise operations and accumulate the dot product
    for (std::size_t i = 0; i < A.size(); i++) {
        sum.push_back(A[i] + B[i]);
        difference.push_back(A[i] - B[i]);
        scaled.push_back(2 * A[i]);
        product.push_back(A[i] * B[i]);
        dotProduct += A[i] * B[i];
    }

    // Display the results
    std::cout << "Dot product: " << dotProduct << '\n';

    std::cout << "Vector Add: ";
    printVector(sum);

    std::cout << "Vector Sub: ";
    printVector(difference);

    std::cout << "Vector Scalar Product: ";
    printVector(scaled);

    return 0;
}
