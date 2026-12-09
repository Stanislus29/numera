#Seperate an equation into two parts and solve graphicaly

import numpy as np
import matplotlib.pyplot as plt

x = np.linspace(0.0, 1.0, 5000)

y1 = x

y2 = np.exp(-x)

difference = y1-y2
index = np.argmin(np.abs(difference))

x_intersect = x[index]
y_intersect = y1[index]

plt.figure(figsize = (9,5))

plt.plot(x, y1, label = "Plot of y1")
plt.plot(x, y2, label = "Plot of y2")

plt.axvline(x_intersect, color = 'red', linestyle = '--', 
            label = f'x-intersect: {x_intersect:.3f}')

plt.scatter(x_intersect, y_intersect, color = 'red', zorder = 5)

# Print intersection value
print(f"Intersection: x = {x_intersect:.6f}, y = {y_intersect:.6f}")

plt.grid(True)

plt.legend()
plt.show()

