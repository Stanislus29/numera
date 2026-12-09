#include<iostream>
#include<vector>
#include<stdexcept>
#include"mtx-trps.h"

using Matrix = std :: vector < std :: vector <double> >;

void requireRectangular(const Matrix& A){
    if (A.empty() || A[0].empty()){
        throw std :: invalid_argument("Matrix cannot be empty");
    }
    
    //Use range based loop
    for (const auto& row : A){
        if (row.size() != A[0].size()){
            throw std ::  invalid_argument("Matrix Rows must have equal length");
        }
    }
}

Matrix transposeMatrix(const Matrix& A){
    requireRectangular(A);

    Matrix result(
        A[0].size(),
        std :: vector<double>(A.size(), 0.0)
    );

    for (std :: size_t i = 0; i < A.size(); i++){
        for (std :: size_t j = 0; j < A[0].size(); j++){
            result [j][i] = A[i][j];
        }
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

int main(){
    Matrix A = {
        {1, 2, 3},
        {4, 5, 6}
    };
    
    std :: cout << "Transposed: " << '\n';
    printMatrix(transposeMatrix(A));
}