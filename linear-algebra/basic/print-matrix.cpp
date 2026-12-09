//Program which uses a function to print a matrix

#include <iostream>
#include<vector>

void printMatrix(std :: vector<std :: vector<double>>& matrix){
    for (std :: size_t i = 0; i < matrix.size(); i++){
        std :: cout << "[";
        for (std :: size_t j = 0; j < matrix[i].size(); j++){
            std :: cout << matrix[i][j];
        }
        std :: cout << "] \n";
    }
}

int main(){
    std :: vector<std :: vector<double>> A = {
        {0, 1, 2},
        {5, 4, 6}
    };

    printMatrix(A);
}