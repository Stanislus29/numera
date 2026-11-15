//Try rewriting functions for matrix multiplication, checking rectangularity and dimensionality and scalar multiplication

#include<iostream>
#include<vector>
#include<stdexcept>
#include<string>
#include"matrix-ops.h"

void requireRectangular(const Matrix& A){
    if (A.empty() || A[0].empty()){
        throw std :: invalid_argument("Matrix cannot be empty");
    }

    for (std :: size_t i = 0; i < A.size(); i++){
        if (A[i].size() != A[0].size()){
            throw std ::  invalid_argument("Matrix Rows must have equal length");
        }
    }
}


void requireSameDimensions(const Matrix& A, const Matrix& B){
    requireRectangular(A);
    requireRectangular(B);

    if (A.size() != B.size() || A[0].size() != B[0].size()){
        throw std :: invalid_argument("Matrix dimensions must be equal");
    }
}

Matrix operateMatrices(const Matrix& A, const Matrix& B, Operation operation){
    requireSameDimensions(A,B);

    Matrix result(
        A.size(),
        std :: vector<double> (A[0].size(), 0.0)
    );

    switch (operation){
        case ADD:
            for (std :: size_t i = 0; i < A.size(); i++){
                for (std :: size_t j = 0; j < A[i].size(); j++){
                    result[i][j] = A[i][j] + B[i][j];
                }
            }
            break;

        case SUBTRACT:
            for (std :: size_t i = 0; i < A.size(); i++){
                for (std :: size_t j = 0; j < A[i].size(); j++){
                    result[i][j] = A[i][j] - B[i][j];
                }
            }
            break;

        default:
            throw std::invalid_argument("Invalid matrix operation");
    }

    return result;
}

void printMatrix(const Matrix& matrix){
    for (std :: size_t i = 0; i < matrix.size(); i++){
        std :: cout << "[ ";
        for (std :: size_t j = 0; j < matrix[i].size(); j++){
            std :: cout << matrix[i][j] << " ";
        }
        std :: cout << "] \n";
    }
}

Matrix scalarOperations(const Matrix& A, double factor){
    requireRectangular(A);

    Matrix result (
        A.size(),
        std :: vector<double>(A[0].size(), 0.0)
    );

    for (std :: size_t i = 0; i < A.size(); i++){
        for (std :: size_t j = 0; j < A[i].size(); j++){
            result[i][j] = factor * A[i][j];
        }
    }

    return result;
}

