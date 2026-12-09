import sympy as sp

x = sp.symbols('x')

g = sp.exp(-x)

g_primes = sp.diff(g,x)

root = 0.56714329

slope = g_primes.subs(x,root)

print("Derivative", g_primes)
print(f"Slope: {slope:.3f}")
print("Absolute slope", abs(float(slope)))

# Check convergence
if abs(float(slope)) < 1:
    print("Locally convergent")
elif abs(float(slope)) > 1:
    print("Locally divergent")
else:
    print("Inconclusive")

def convergence_check(g, x, root):

    derivative = sp.diff(g, x)
    slope = float(derivative.subs(x, root))

    print(f"g'(x) = {derivative}")
    print(f"g'({root}) = {slope:.6f}")

    if abs(slope) < 1:
        print("Convergent")
    elif abs(slope) > 1:
        print("Divergent")
    else:
        print("Inconclusive")