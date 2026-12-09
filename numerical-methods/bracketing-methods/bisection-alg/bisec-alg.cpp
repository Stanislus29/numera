//Solve for the root of an equation using the bisection approach. 

#include<iostream>
#include<cmath>

double parachutist(double g, double m, double c, double t, double v){

    return ((g*m)/c) * (1 - std::exp((-c/m)*t)) - v;
}


double Bisect(double xl, double xu, double es, std :: size_t imax, double xr, double ea){
    for (std :: size_t iter = 0; iter < imax; iter++){
            double xrold = xr;

            xr = (xl + xu)/2;

            if (xr != 0){
                ea = std::abs((xr - xrold)/xr) * 100;
            }

            double fxl = parachutist(9.81, 68.1, xl, 10, 40);
            double fxr = parachutist(9.81, 68.1, xr, 10, 40);

            double test = fxl * fxr;

            if (test < 0){
                xu = xr;
            }
            else if (test > 0){
                xl = xr;
            }
            else {
                ea = 0;
            }
            
            if (ea < es){
                break;
            }
        }
    return xr;
}

int main(){
    double bisect = Bisect(16, 12, 0.5, 6, 0.0, 0);

    std :: cout << "Value of xr = " << bisect << '\n';
}