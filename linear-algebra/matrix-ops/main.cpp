#include <iostream>
#include"matrix-ops.h"

int main(){
    Matrix A = {
        {1, 2},
        {3, 4}
    };

    Matrix B = {
        {5, 6},
        {7, 8}
    };

    std :: cout << "Matrix addition with enum type: " << '\n';
    printMatrix(operateMatrices(A,B,ADD));

    std :: cout << "Matrix addition with template lambda type: " << '\n';
    Matrix C = operateMatricesWithPointers(A,B, [](double a, double b){
        return a + b;
        }
    );
    printMatrix(C);

    std :: cout << "Try hadamard product with the lambda approach: " << '\n'; 
    Matrix D = operateMatricesWithPointers(A, B, [](double a, double b){
        return a * b;
    });
    printMatrix(D);

    std :: cout << "Scalar Multiplication: " << '\n'; 
    printMatrix(scalarOperations(A, 2));
}