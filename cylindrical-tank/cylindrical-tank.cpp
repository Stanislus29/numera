//Calculate the Head Length of a cylindrical tank for some given parameters

//Find the roots of an equation using modified false position algorithm

//Solve for the root of an equation using the bisection approach. 

#include<iostream>
#include<cmath>
#include<iomanip>
#include<limits>
#include<numbers>

double headLength(double g, double h, double l, double t, double v){

    double velocity = std::sqrt(2*g*h);

    return velocity * std::tanh((velocity*t)/(2*l)) - v;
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

    double fl = headLength(9.81, xl, 4, 2.5, 5);
    double fu = headLength(9.81, xu, 4, 2.5, 5);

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

            double fr = headLength(9.81, xr, 4, 2.5, 5);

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
    double root = ModFalsePos(0, 2, 1, 100);

    std :: cout << "Value of xr = " << root << '\n';
}