//Use Gaussian elimination to calculate the determinant of a matrix
#include<iostream>
#include<vector>
#include<cmath>
#include<algorithm>
#include<ranges>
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

void printVector(const std::vector<double>& m1) {
    std::cout << "[ ";

    for (std::size_t i = 0; i < m1.size(); i++) {
        std::cout << m1[i];

        if (i < m1.size() - 1) {
            std::cout << ", ";
        }
    }

    std::cout << " ]\n";
}

std :: vector <double> findVariables(const Matrix& A, const std::vector<double>& b){
    std::vector<double> x(A.size(), 0.0);

    //Start indexing from the last row and count upwards
    for (std::size_t i = A.size(); i -- > 0;){
        double subtractor = 0.0;
        //As you move up by each row, the number of elements in A to consider shifts by a value of  +1 
        for (std::size_t j = i+1; j < A.size(); j++){
            //The subtractor is a cummulative of the element wise product of 
            //the elements in A and elements in x(variable vector)
            subtractor += A[i][j] * x[j];
        }
        x[i] = (b[i] - subtractor)/A[i][i];
    }

    return x;
}

std::vector<double> solveLinearSystem(const Matrix& A, const std :: vector<double>& b, double reltol){  
    Matrix temp = A;
    requireSquare(temp);

    if (b.size() != A.size()){
        throw std::invalid_argument(
            "Incompatible dimensions between A and b"
        );
    }

    auto flatView = A | std :: views :: join;

    auto maxElement = std::ranges::max_element(
        flatView, {}, [](double x) { return std::abs(x); }
    ); 

    double scale = std :: abs(*maxElement);

    double threshold = reltol*scale;

    std :: vector <double> rhs = b;
    
    for (std :: size_t i = 0; i < A.size(); i++){
            std :: size_t maxrow = i;

            for(std :: size_t j = i+1; j < A.size(); j++){
                    if (std :: abs(temp[j][i]) > std :: abs(temp[maxrow][i])){
                        maxrow = j;
                    }
            }

            if (maxrow != i){
                std :: swap(temp[i], temp[maxrow]);
                std :: swap(rhs[i], rhs[maxrow]);
            }

            //Find the pivots along the diagonal
            double pivot = temp[i][i];

            if (std :: abs(pivot) <= threshold){
                throw std::runtime_error(
                    "Matrix is singular or numerically singular"
                );
            }

            //Loop around rows below the pivot
            for ( std :: size_t j = i + 1; j < temp.size(); j++ ){
                //Factor is the element below pivot divided by the pivot
                double factor = temp[j][i]/pivot;

                //For each subrow element, perform this operation to decompose. 
                for (std :: size_t k = i; k < temp.size(); k++){
                    temp[j][k] = temp[j][k] - factor * temp[i][k]; 
                }
                rhs[j] = rhs[j] - factor * rhs[i]; 
            }
        }
    std::vector<double> result = findVariables(temp,rhs);
    return result;
}

std :: vector<double> computeResidual(const Matrix& A, const std :: vector<double>& b){
    std::vector<double> xh = solveLinearSystem(A,b, 1e-12);
    std::vector<double> ax(A.size(), 0.0);

    for (std::size_t i = 0; i < A.size(); i++){
        for (std::size_t j = 0; j < A[0].size(); j++){
            ax[i] += A[i][j] * xh[j];
        }
    }

    std::vector<double> results;
    results.reserve(ax.size());

    for (std::size_t i = 0; i < ax.size(); i++) {
        results.push_back(b[i] - ax[i]);
    }

    return results;
}

double infinityNorm(const std::vector<double>& r){
    double maximum = 0.0;

    for (std::size_t i = 0; i < r.size(); i++){
        maximum = std::max(maximum, std::abs(r[i]));
    }

    return maximum;
}

double matrixInfinityNorm(const Matrix& A){
    double maxNorm = 0;

    for (std::size_t i = 0; i < A.size(); i++){
        double rowSum = 0.0;

        for (std::size_t j = 0; j < A[i].size(); j++){
            rowSum += std::abs(A[i][j]);
        }

        maxNorm = std :: max(maxNorm, rowSum);
    }
    return maxNorm;
}

double l2Norm(const std::vector<double> r){
    double sumSquares = 0.0;

    for (std::size_t i = 0; i < r.size(); i++){
        sumSquares += std::pow(r[i],2);
    }

    return std::sqrt(sumSquares);
}

int main(){
    Matrix A = {
        {0, 2, 1},
        {1, 1, 1},
        {2, 1, 3}
    };

    Matrix B = {
        {0, 1},
        {0, 1}
    };

    Matrix C = {
        {1, 1},
        {1, 1.0000001}
    };

    std::vector<double> b = {5, 6, 12};

    std :: cout << "Solution to the vector is: \n";
    printVector(solveLinearSystem(A,b, 1e-12));

    std :: cout << "\n";
    std :: cout << "Residual is:";
    printVector(computeResidual(A,b));

    std :: cout << '\n';
    std :: cout << "Infinity Norm: " << infinityNorm(computeResidual(A,b));

    std :: cout << '\n';
    std :: cout << "L2 Norm: " << l2Norm(computeResidual(A,b));

    std :: cout << '\n';
    std :: cout << "Matrix Infinity Norm: " << matrixInfinityNorm(B);

    std :: cout << '\n';
    std :: cout << "Matrix Infinity Norm: " << matrixInfinityNorm(C);

    std :: cout << '\n';
}