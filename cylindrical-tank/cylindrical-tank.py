import numpy as np
import matplotlib.pyplot as plt

def headLength(h):
    g = 9.81
    l = 4
    t = 2.5
    v = 5

    return (np.sqrt(2*g*h)) * (np.tanh((np.sqrt(2*g*h)/2*l)) * t) - v;

h = np.linspace(0,30,100)

y = headLength(h)

plt.figure(figsize = (9,5))

plt.plot(h, y, label = "Head length of a cylinder")

plt.axhline(0, color = 'black', linewidth = 0.8)

plt.grid(True)
plt.legend()
plt.show()