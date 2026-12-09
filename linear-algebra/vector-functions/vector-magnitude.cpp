//Function to calculate the magnitude of a vector

#include <iostream>
#include<cmath>
#include<stdexcept>
#include<vector>

double vectorMagnitude(const std :: vector<double>& A){
    
    double magnitude = 0.0;
    double squared = 0.0;

    for (std :: size_t i = 0; i < A.size(); i++){
        squared += std :: pow(A[i], 2);
        magnitude = std :: sqrt (squared);
    }

    return magnitude;
}

int main(){

    std :: vector<double> B = {2.0, 3.3, 4.8, 5.4};

    std :: cout << "Square root is: " << vectorMagnitude(B);
}