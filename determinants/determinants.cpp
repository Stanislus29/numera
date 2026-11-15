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

double determinant(const Matrix& A){
    requireRectangular(A);

    if (A.size() != A[0].size()){
        throw std::invalid_argument("Determinant requires a square matrix");
    }

    if (A.size() != 2){
        throw std::invalid_argument("This implementation only supports 2x2 matrices");
    }
    
    double ad = 0.0;
    double bc = 0.0;

    ad = A[0][0] * A[1][1];
    bc = A[0][1] * A[1][0];


    return ad - bc;
}

int main(){
    Matrix A = {
        {1, 2},
        {3, 4}
    };

    std :: cout << "Determinant of the matrix is: \n" << determinant(A);
}