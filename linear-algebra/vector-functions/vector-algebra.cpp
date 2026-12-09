
// Program to add, subtract, Hadamard, dot and scale vectors using functions

#include <iostream>
#include <vector>
#include <stdexcept>

void requireSameSize(const std::vector<double>& m1,
                     const std::vector<double>& m2) {
    if (m1.size() != m2.size()) {
        throw std::invalid_argument("Vector dimensions do not match");
    }
}

std::vector<double> addVectors(const std::vector<double>& m1,
                               const std::vector<double>& m2) {
    requireSameSize(m1, m2);

    std::vector<double> results;
    results.reserve(m1.size());

    for (std::size_t i = 0; i < m1.size(); i++) {
        results.push_back(m1[i] + m2[i]);
    }

    return results;
}

std::vector<double> subtractVectors(const std::vector<double>& m1,
                                    const std::vector<double>& m2) {
    requireSameSize(m1, m2);

    std::vector<double> results;
    results.reserve(m1.size());

    for (std::size_t i = 0; i < m1.size(); i++) {
        results.push_back(m1[i] - m2[i]);
    }

    return results;
}

std::vector<double> hadamardProduct(const std::vector<double>& m1,
                                    const std::vector<double>& m2) {
    requireSameSize(m1, m2);

    std::vector<double> results;
    results.reserve(m1.size());

    for (std::size_t i = 0; i < m1.size(); i++) {
        results.push_back(m1[i] * m2[i]);
    }

    return results;
}

double dotProduct(const std::vector<double>& m1,
                  const std::vector<double>& m2) {
    requireSameSize(m1, m2);

    double dotprod = 0.0;

    for (std::size_t i = 0; i < m1.size(); i++) {
        dotprod += m1[i] * m2[i];
    }

    return dotprod;
}

std::vector<double> scaleVector(const std::vector<double>& m,
                                double factor) {
    std::vector<double> results;
    results.reserve(m.size());

    for (std::size_t i = 0; i < m.size(); i++) {
        results.push_back(factor * m[i]);
    }

    return results;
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

int main() {

    std::vector<double> A = {1.0, 2.0, 4.0, 5.4, 6.3};
    std::vector<double> B = {5.0, 4.0, 2.0, 1.4, 6.3};

    try {

        std::cout << "Vector addition: ";
        printVector(addVectors(A, B));

        std::cout << "Vector subtraction: ";
        printVector(subtractVectors(A, B));

        std::cout << "Hadamard Product: ";
        printVector(hadamardProduct(A, B));

        std::cout << "Dot product: "
                  << dotProduct(A, B) << "\n";

        std::cout << "Scale Vector (factor 2): ";
        printVector(scaleVector(A, 2.0));

    }

    catch (const std::invalid_argument& error) {
        std::cerr << "Error: " << error.what() << "\n";
        return 1;
    }

    return 0;
}