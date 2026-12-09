//Algorithm for fixed point iteration 

#include<iostream>
#include<cmath>

double function(double x){
    return std::exp(-x);
}

double fixPoint(double xo, double es, std::size_t imax){

    double xr = xo;

    for (std::size_t iter = 0; iter < imax; iter++){
        double xrold = xr;
        xr = function(xrold);

        if (xr != 0){
            double ea = std::abs((xr-xrold)/xr) * 100;

            if (ea < es){
                break;
            }
        }
    }

    return xr;
}

int main(){
    double root = fixPoint(0.0, 0.5, 1000);

    std :: cout << "Root: " << root;
}