<div align="center">

<img src="https://img.shields.io/badge/Numera-Scientific%20Computing%20%26%20Numerical%20Methods-0B3D91?style=for-the-badge&logo=wolframmathematica&logoColor=white" alt="Numera Banner"/>

<br/>

<img src="https://img.shields.io/badge/C++-Numerical%20Implementations-0B3D91?style=flat-square&logo=cplusplus&logoColor=white"/>
<img src="https://img.shields.io/badge/Python-Testing%20%26%20Data%20Analysis-0B3D91?style=flat-square&logo=python&logoColor=white"/>

<br/>

[![C++](https://img.shields.io/badge/C++-17%2B-0B3D91?style=flat-square&logo=cplusplus&logoColor=white)](https://isocpp.org/)
[![Python](https://img.shields.io/badge/Python-3.12%2B-1a73e8?style=flat-square&logo=python&logoColor=white)](https://www.python.org/)
[![License](https://img.shields.io/badge/License-MIT-0B3D91?style=flat-square)](LICENSE)

<br/>

*An ongoing exploration of numerical computing, mathematical algorithms, and scientific computation.*

</div>

---

## Overview

I started this project in November 2026 to find once again the joy I had in coding. In my university days, I tried everything from web development to embedded systems. However, nothing felt more like me than scientific computing. Scientific computing enables me to understand mathematics and visualize it in ways I have never imagined. I am no mathematician, but my work involves a lot of mathematics. I have understood that understanding mathematics doesn't involve being able to derive every proof from memory, but understanding the concepts, and what works in a given scenario. My hope, with this repository is to create a library of code that may be helpful for anyone deeply interested in finding the joy of mathematics from a computational perspective. 

## Languages and packages

`c++` is the primary language, but there are some `python` code to explore how libraries simplify the algorithms, as well as for data analysis. 

See [requirements.txt](requirements.txt) for python libraries to install

## Repository Structure

The repo is organized into folders, with sub-folders named according to the mathematical concept they cover. The full repo structure is in [structure.md](structure.md)

```text
.
├── LICENSE
├── linear-algebra
│   ├── determinants
│   ├── gaussian
│   ├── identity-mtx
│   ├── linear-eq
│   ├── matrix-ops
│   ├── mtx-mult
│   ├── mtx-transpose
│   ├── vector-functions
│   └── vectors
├── numerical-methods
│   ├── applications
│   ├── bracketing-methods
│   ├── fixed-point-iteration
│   └── graphical-methods
├── README.md
├── requirements.txt
└── structure.md
```

## Selected Implementations

### Linear Algebra

- `solveLinearSystem()` – Solves linear systems of the form \(Ax=b\).
- `gaussianElimination()` – In-place Gaussian elimination with row-swap tracking and relative tolerance.
- `inverseMatrix()` – Matrix inversion.
- `determinant()` – Matrix determinant calculation.
- `conditionNumber()` – Estimates matrix condition numbers for numerical stability analysis.
- `operateMatrices()` – Generalized element-wise matrix operations using custom operations.
- `vectorNormalization()` – Normalizes vectors to unit length.

### Numerical Methods

- `Bisect()` – Bisection root-finding algorithm.
- `ModFalsePos()` – Modified false-position root-finding algorithm.
- `fixPoint()` – Fixed-point iteration solver.
- `parachutist()` – Parachutist velocity model used in root-finding applications.
- `headLength()` – Cylindrical tank head-length calculation as an applied numerical problem.

## References & Citations

### References

A significant portion of the numerical methods implementations in Numera was developed through the study of algorithms and pseudocode presented in:

- Chapra, S. C., & Canale, R. P. Numerical Methods for Engineers (7th ed.). McGraw-Hill Education.

The implementations are independently written in C++, with Python used for prototyping, testing, and data analysis. They may differ in structure and implementation details from those presented in the reference text.

Additional references and sources consulted will be acknowledged alongside the relevant implementations where applicable.

### Citing Numera

If you use Numera in your research, academic work, or software projects, please acknowledge the repository using the citation metadata provided in [`CITATION.cff`](CITATION.cff).

GitHub also provides automatically generated citation formats through the **Cite this repository** option.

## License

This project is licensed under the [MIT License](LICENSE)


---
<div align="center">

### Connect with me

<a href="https://twitter.com/vzyengineer">
  <img src="https://img.shields.io/badge/X-000000?style=flat&logo=&logoColor=white" />
  </a> <a>
</a><a href="https://linkedin.com/in/emekasomto3">
  <img src="https://img.shields.io/badge/LinkedIn-0077B5?style=&logo=linkedin&logoColor=white" />
</a>

</div>