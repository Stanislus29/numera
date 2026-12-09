# Vector Normalization

This program normalizes a vector, i.e. it scales a vector so that its magnitude (Euclidean length) becomes 1.

## What it does

Given a vector `A = {3.0, 4.0}`, the program:

1. Computes the vector's magnitude (`sqrt(sum of squared components)`).
2. Divides each component by the magnitude to produce a unit vector.
3. Prints the normalized vector.

For `A = {3.0, 4.0}` the magnitude is `5.0`, so the output is:

```
Normalized Vector: [ 0.6, 0.8 ]
```

## Files

- `vector-normalization.h` — declares `vectorMagnitude`, `printVector`, and `vectorNormalization`.
- `vector-normalization.cpp` — implements those functions.
- `main.cpp` — contains solely the `main` function.

The parent modules under the repository root are not modified.

## Build

From the repository root:

```bash
g++ normalization/main.cpp normalization/vector-normalization.cpp -o normalization/normalize
./normalization/normalize
```
