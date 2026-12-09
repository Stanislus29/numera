#ifndef VECTOR_ALGEBRA_H
#define VECTOR_ALGEBRA_H

#include<vector>

void requireSameSize(const std::vector<double>& m1,
                     const std::vector<double>& m2);
                    
std::vector<double> addVectors(const std::vector<double>& m1,
                               const std::vector<double>& m2);
                               
std::vector<double> subtractVectors(const std::vector<double>& m1,
                                    const std::vector<double>& m2);

std::vector<double> hadamardProduct(const std::vector<double>& m1,
                                    const std::vector<double>& m2);                                


double dotProduct(const std::vector<double>& m1,
                  const std::vector<double>& m2);

std::vector<double> scaleVector(const std::vector<double>& m,
                                double factor);

void printVector(const std::vector<double>& m1);                                

#endif