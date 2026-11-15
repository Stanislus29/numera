//Use Gaussian elimination to calculate the determinant of a matrix
#include<iostream>
#include<vector>
#include<cmath>
#include<algorithm>
#include<stdexcept>

using Matrix = std :: vector< std :: vector <double> >;

void requireSquare(const Matrix& A){
    if (A.empty() || A[0].empty()){
        throw std :: invalid_argument("Matrix cannot be empty");
    }

    for (const auto& row : A){
        if (row.size() != A[0].size()){
            throw std::invalid_argument("Matrix must be rectangular");
        }
    }

    for (std :: size_t i = 0; i < A.size(); i++){
        if (A.size() != A[i].size()){
            throw std ::  invalid_argument("Matrix must be square for determinants");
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

Matrix gaussianElimination(Matrix& A, std :: size_t& swapCounter){
    swapCounter = 0;
    
    requireSquare(A);
    
    for (std :: size_t i = 0; i < A.size(); i++){
            std :: size_t maxrow = i;

            for(std :: size_t j = i+1; j < A.size(); j++){
                    if (std :: abs(A[j][i]) > std :: abs(A[maxrow][i])){
                        maxrow = j;
                        
                    }
            }

            if (maxrow != i){
                std :: swap(A[i], A[maxrow]);
                swapCounter++;
            }

            //Find the pivots along the diagonal
            double pivot = A[i][i];

            //Loop around rows below the pivot
            for ( std :: size_t j = i + 1; j < A.size(); j++ ){
                //Factor is the element below pivot divided by the pivot
                double factor = A[j][i]/pivot;

                //For each subrow element, perform this operation to decompose. 
                for (std :: size_t k = i; k < A[0].size(); k++){
                    A[j][k] = A[j][k] - factor * A[i][k]; 
                }
            }
        }
    return A;
}

double determinant(Matrix& A){
    std :: size_t swapCounter = 0;

    gaussianElimination(A, swapCounter);

    double determinant = 1;

    for (std :: size_t i = 0; i < A.size(); i++){
        determinant *= A[i][i];
    }

    const double sign = (swapCounter % 2 == 0) ? 1.0 : -1.0;

    return sign * determinant;
}

int main(){
    Matrix A = {
        {2, 1, 3},
        {4, 5, 6},
        {2, 8, 9}
    };

    Matrix B = {
        {0, 1, 1, 5},
        {4, 3, 3, 6},
        {1, 2, 4, 7},
        {8, 7, 9, 8}
    };

    // std :: cout << "Determinant of the Matrix is: " << determinant(A);
    std :: cout << "Determinant of the Matrix is: " << determinant(B);
}