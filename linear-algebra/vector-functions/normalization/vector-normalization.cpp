// Implementations of vector magnitude, printing, and normalization.

#include <cmath>
#include <iostream>
#include <vector>

#include "vector-normalization.h"

double vectorMagnitude(const std::vector<double>& A) {
    double magnitude = 0.0;
    double squared = 0.0;

    for (std::size_t i = 0; i < A.size(); i++) {
        squared += std::pow(A[i], 2);
        magnitude = std::sqrt(squared);
    }

    return magnitude;
}

void printVector(const std::vector<double>& m1) {
    std::cout << "[ ";

    for (std::size_t i = 0; i < m1.size(); i++) {
        std::cout << m1[i];

        if (i < m1.size() - 1) {
            std::cout << ", ";
        }
    }

    std::cout << " ]\n";
}

std::vector<double> vectorNormalization(const std::vector<double>& value) {
    double magnitude = vectorMagnitude(value);

    std::vector<double> result;

    for (std::size_t i = 0; i < value.size(); i++) {
        result.push_back(value[i] / magnitude);
    }

    return result;
}
