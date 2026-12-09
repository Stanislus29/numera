import numpy as np

def parachutist(g, m, c, t, v):

    return ((g*m)/c) * (1 - np.exp((-c/m)*t)) - v

def Bisect(xl, xu, es, imax, xr = 0.0, ea = 0.0):

    for iterations in range(imax):
            xrold = xr;

            xr = (xl + xu)/2;

            if xr != 0:
                ea = abs((xr - xrold)/xr) * 100
            
            fxl = parachutist(9.81, 68.1, xl, 10, 40)
            fxr = parachutist(9.81, 68.1, xr, 10, 40)

            test = fxl * fxr

            if test < 0:
                xu = xr
            
            elif test > 0:
                xl = xr
            
            else:
                ea = 0
            
            if ea < es:
                break

    return xr

def main():
    root = Bisect(12, 16, 0.5, 6)

    print(f"Value of xr = {root:.2f}")

if __name__ == "__main__":
    main()
