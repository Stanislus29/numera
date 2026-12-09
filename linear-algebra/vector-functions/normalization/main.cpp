// Main entry point for vector normalization.

#include <iostream>
#include <vector>

#include "vector-normalization.h"

int main() {
    std::vector<double> A = {3.0, 4.0};

    std::cout << "Normalized Vector: ";
    printVector(vectorNormalization(A));

    return 0;
}
