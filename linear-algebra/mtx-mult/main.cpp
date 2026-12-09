//Try with real function to see if matrix multiplication works

#include"mtx-mult.h"
#include<iostream>

int main(){
    Matrix A = {
    {1, 2},
    {3, 4}
    };

    Matrix B = {
        {5, 6},
        {7, 8}
    };

    requireCompatibility(A, B);

    std :: cout << "Result of matrix multiplication \n";
    printMatrix(multiplyMatrices(A,B));
}