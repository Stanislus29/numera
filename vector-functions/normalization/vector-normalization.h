#ifndef VECTOR_NORMALIZATION_H
#define VECTOR_NORMALIZATION_H

#include <vector>

// Calculate the magnitude (Euclidean length) of a vector.
double vectorMagnitude(const std::vector<double>& A);

// Print a vector to standard output.
void printVector(const std::vector<double>& m1);

// Normalize a vector so its magnitude becomes 1.
std::vector<double> vectorNormalization(const std::vector<double>& value);

#endif
