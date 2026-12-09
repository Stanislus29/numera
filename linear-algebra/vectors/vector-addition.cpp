// Program: Vector Addition
// Description: Performs element-wise addition of two vectors (each represented
//              as a std::vector<double>) and prints the resulting vector.

#include <iostream>
#include <vector>

int main() {
    // First vector
    std::vector<double> A = {
        1.0, 2.0, 3.0
    };

    // Second vector
    std::vector<double> B = {
        4.0, 5.0, 6.0
    };

    // Vector to hold the element-wise sum of A and B
    std::vector<double> C;

    // Add corresponding elements of A and B
    for (std::size_t i = 0; i < A.size(); i++) {
        C.push_back(A[i] + B[i]);
    }

    // Display the resulting vector
    std::cout << "Full matrix: [ ";

    for (std::size_t i = 0; i < C.size(); i++) {
        std::cout << C[i];

        if (i < C.size() - 1) {
            std::cout << ", ";
        }
    }

    std::cout << " ]\n";

    return 0;
}
