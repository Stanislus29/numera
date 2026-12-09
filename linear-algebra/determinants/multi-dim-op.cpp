//AN optimized form of the cofactor method which relies on logic rather than hand coded values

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

void printMatrix(const Matrix& matrix){
    for (std :: size_t i = 0; i < matrix.size(); i++){
        std :: cout << "[ ";
        for (std :: size_t j = 0; j < matrix[i].size(); j++){
            std :: cout << matrix[i][j] << " ";
        }
        std :: cout << "] \n";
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

    double determinant = 0.0;

    if (A.size() != A[0].size()){
        throw std::invalid_argument("Matrix must be square");
    }

    if (A.size() == 2){
        return determinant2x2(A);
    }

    if (A.size() == 3){

        //create a submatrix for each cofactor pass, as a temporary container to hold variables. Set row and column size to 2x2
        Matrix submtx(A.size() - 1, std :: vector<double>(A.size()-1, 0.0));
        
        //create a small vector container to hold signed cofactor terms
        std :: vector<double> terms;
        terms.reserve(A.size());

        //Index elements on the first row only
        for (std :: size_t j = 0; j < A[0].size(); j++){
            //then index the lower two rows
            for (std :: size_t i = 1; i < A.size(); i++){
                std :: size_t subCol = 0;

                //select each element from a row
                for (std :: size_t k = 0; k < A[0].size(); k++){
                    //only append to submatrix if it is not on the same column as the cofactor
                    if (k != j){
                        submtx[i-1][subCol] = A[i][k];
                        subCol++;
                    }
                }
            }

            const double sign = (j % 2 == 0) ? 1.0 : -1.0;
            terms.push_back(sign * A[0][j] * determinant2x2(submtx));
        }

        determinant = terms[0] + terms[1] + terms[2];
        return determinant;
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