#Solve for the roots of the equation using a graphical approach

import numpy as np
import matplotlib.pyplot as plt

def parachutist(g, m, c, t, v):

    return ((g*m)/c) * (1 - np.exp((-c/m)*t)) - v

#1000 values for c between 1 and 30
c = np.linspace(1,30,1000)

y = parachutist(9.81, 68.1, c, 10, 40)

#Plot

plt.figure(figsize = (9,5))

plt.plot(c, y, label = "Parachutist model")

plt.axhline(0, color = "black", linewidth = 0.8)
plt.axvline(12, color = "black", linestyle = "--", label = "Lower bound")
plt.axvline(16, color = "black", linestyle = "--", label = "Upper bound")

plt.xlabel("Drag coefficeint (C)")
plt.ylabel("f(c)")

plt.grid(True)
plt.legend()

plt.show()