//Add two matrices and return the results

#include<iostream>
#include<vector>
#include<stdexcept>

using Matrix = std :: vector <std :: vector <double>>;

void requireRectangular(const Matrix& matrix){
    if (matrix.empty() || matrix[0].empty()){
        throw std :: invalid_argument("Matrix cannot be empty");
    }

    for (std :: size_t i = 0; i < matrix.size(); i++){
        if (matrix[i].size() != matrix[0].size()){
            throw std :: invalid_argument("Matrix must be rectangular");
        }
    }
}

void requireSameDimensions(const Matrix& A, const Matrix& B){
    requireRectangular(A);
    requireRectangular(B);

    if (A.size()!= B.size() || A[0].size() != B[0].size()){
        throw std :: invalid_argument ("Matrix dimensions must be equal");
    }
}

Matrix addMatrices(const Matrix& A, const Matrix& B){
    requireSameDimensions(A,B);

    Matrix results{
        A.size(),
        std :: vector<double>(A[0].size(), 0.0)
    };
    
    for (std :: size_t i = 0; i < A.size(); i++){
        for (std :: size_t j = 0; j < A[i].size(); j++){
            results[i][j] = A[i][j] + B[i][j];
        }
    }

    return results;
}

void printMatrix(const Matrix& matrix) {

    for (std::size_t i = 0; i < matrix.size(); i++) {

        for (std::size_t j = 0; j < matrix[i].size(); j++) {

            std::cout << matrix[i][j] << " ";
        }

        std::cout << "\n";
    }
}

int main(){
    Matrix A = {
        {5, 4, 2},
        {5, 7, 8}
    };

    Matrix B = {
        {1, 8, 2},
        {5, 3, 4}
    };

    printMatrix(addMatrices(A,B));
}