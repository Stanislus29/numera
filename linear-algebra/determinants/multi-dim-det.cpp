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

double determinant2x2(const Matrix& A){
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

double determinant3x3(const Matrix& A){

    requireRectangular(A);

    if (A.size() != A[0].size()){
        throw std::invalid_argument("Matrix must be square");
    }

    if (A.size() == 2){
        return determinant2x2(A);
    }

    if (A.size() == 3){
        double minor1 = A[0][0]* ( (A[1][1]*A[2][2]) - (A[1][2]*A[2][1]) );
        double minor2 = A[0][1]* ( (A[1][0]*A[2][2]) - (A[1][2]*A[2][0]) );
        double minor3 = A[0][2]* ( (A[1][0]*A[2][1]) - (A[1][1]*A[2][0]) );

        return minor1 - minor2 + minor3;
    }

    throw std :: invalid_argument("Unsupported matrix dimensions");
}

int main(){
    Matrix A = {
        {1, 2},
        {3, 4}
    };

    std :: cout << "Determinant of the matrix is: \n" << determinant2x2(A) << '\n';

    Matrix B = {
        {2, 1, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    std :: cout << "Determinant of the 3x3 matrix is: \n" << determinant3x3(B);
}