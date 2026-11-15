#pragma once

#include<vector>

using Matrix = std :: vector < std :: vector <double> >;

Matrix multiplyMatrices(const Matrix& A, const Matrix& B);
void printMatrix(const Matrix& matrix);
void requireCompatibility(const Matrix& A, const Matrix& B);
void requireRectangular(const Matrix& A);