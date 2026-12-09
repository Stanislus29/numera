import numpy as np
from scipy.optimize import bisect

def parachutist(c):
    g = 9.81
    m = 68.1
    t = 10
    v = 40

    return ((g*m)/c) * (1 - np.exp((-c/m)*t)) - v

root = bisect(parachutist, 12, 16, xtol = 1e-5, maxiter = 100)

print(f"Root of the equation: {root:.2f}")
print(f"Validate root {parachutist(root)}")