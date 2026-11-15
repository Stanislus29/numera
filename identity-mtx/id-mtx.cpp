//Generate an identity matrix and use that to show that the identity matrix is the multiplicative identity of matrix multiplication.

#include<iostream>
#include<vector>
#include<stdexcept>

using Matrix = std :: vector< std :: vector <double> >;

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

void requireCompatibility(const Matrix& A, const Matrix& B){
    requireRectangular(A);
    requireRectangular(B);

    if (A[0].size() != B.size()){
        throw std :: invalid_argument("No of row elements of matrix A must equal no row elements of matrix B");
    };
}

Matrix identityMatrix(std :: size_t n){
    Matrix result(
        n,
        std :: vector<double>(n, 0.0)
    );

    for (std::size_t i = 0; i < n; i++){
        result[i][i] = 1.0;
    }

    return result;
}

Matrix multiplyMatrices(const Matrix& A, const Matrix& B){
    requireCompatibility(A, B);

    Matrix result (
        A.size(),
        std :: vector<double>(B[0].size(), 0.0)
    );

    for (std :: size_t i = 0; i < A.size(); i++){
        for (std :: size_t j = 0; j < B[0].size(); j++){
            for (std :: size_t k = 0; k < A[0].size(); k++){
                result[i][j] += A[i][k] * B[k][j];
            }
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
        {4, 5, 6},
        {7, 8, 9}
    };

    std :: cout << "Identity Matrix: ";
    Matrix I =identityMatrix(3);
    printMatrix(I);

    std::cout << "\nA multiplied by I:\n";
    printMatrix(multiplyMatrices(A, I));

    std::cout << "\nI multiplied by A:\n";
    printMatrix(multiplyMatrices(I, A));
}