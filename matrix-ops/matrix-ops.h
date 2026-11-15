#pragma once

#include<vector>

enum Operation{
    ADD,
    SUBTRACT,
};

using Matrix = std :: vector <std :: vector <double>>;

Matrix operateMatrices(const Matrix& A, const Matrix& B, Operation operation);
void requireRectangular(const Matrix& A);
void requireSameDimensions(const Matrix& A, const Matrix& B);
void printMatrix(const Matrix& matrix);
Matrix scalarOperations(const Matrix& A, double factor);

template <typename BinaryOp>
Matrix operateMatricesWithPointers(const Matrix& A, const Matrix& B, BinaryOp operation){
    requireSameDimensions(A,B);

    Matrix result(
        A.size(),
        std :: vector<double> (A[0].size(), 0.0)
    );

    for (std :: size_t i = 0; i < A.size(); i++){
        for (std :: size_t j = 0; j < A[i].size(); j++){
            result[i][j] = operation(A[i][j],B[i][j]);
        }
    }

    return result;
}
