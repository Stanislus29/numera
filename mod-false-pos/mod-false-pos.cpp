//Find the roots of an equation using modified false position algorithm

//Solve for the root of an equation using the bisection approach. 

#include<iostream>
#include<cmath>
#include<iomanip>
#include<limits>

double parachutist(double g, double m, double c, double t, double v){

    return ((g*m)/c) * (1 - std::exp((-c/m)*t)) - v;
}


double ModFalsePos(double xl, double xu, double es, std :: size_t imax){

    std :: cout << std :: left
            << std :: setw(12) << "s/n"
            << std :: setw(18) << "xl"
            << std :: setw(18) << "xu"
            << std :: setw(18) << "xr"
            << std :: setw(18) << "fl"
            << std :: setw(18) << "fu"
            << std :: setw(18) << "ea"
            << '\n';

    std :: cout << std :: string (120, '-') << '\n';
    std :: cout << std :: fixed << std :: setprecision(6);

    double fl = parachutist(9.81, 68.1, xl, 10, 40);
    double fu = parachutist(9.81, 68.1, xu, 10, 40);

    if (fl == 0) return xl;
    if (fu == 0) return xu;

    if (fl * fu > 0){
        std::cout << "Invalid initial interval\n";
        return NAN;
    }

    std :: size_t iu = 0;
    std :: size_t il = 0;

    double xr = 0.0;
    double ea = std::numeric_limits<double>::infinity();

    for (std :: size_t iter = 0; iter < imax; iter++){

            double xrold = xr;

            xr = xu - (fu * (xl - xu))/(fl - fu);

            double fr = parachutist(9.81, 68.1, xr, 10, 40);

            if (iter != 0){
                if (xr != 0){
                    ea = std::abs((xr - xrold)/xr) * 100;
                }
            }

            double test = fl * fr;

            std :: cout << std :: left
                << std :: setw(12) << iter
                << std :: setw(18) << xl
                << std :: setw(18) << xu
                << std :: setw(18) << xr
                << std :: setw(18) << fl
                << std :: setw(18) << fu
                << std :: setw(18) << ea
                << '\n';

            if (test < 0){
                xu = xr;

                fu = fr;

                iu = 0;
                il++;

                if (il >= 2){
                    fl = fl/2;
                }
            }
            else if (test > 0){
                xl = xr;

                fl = fr;

                il = 0;
                iu++;

                if (iu >= 2){
                    fu = fu/2;
                }
            }
            else {
                ea = 0;
                break;
            }
            
            if (ea < es){
                break;
            }
        }
    return xr;
}

int main(){
    double root = ModFalsePos(12, 16, 0.05, 100);

    std :: cout << "Value of xr = " << root << '\n';
}