#include <stdint.h>

void solve_linear_system(const double *A, const double *b, double *x) {
    double det = A[0] * A[3] - A[1] * A[2];
    x[0] = (A[3] * b[0] - A[1] * b[1]) / det;
    x[1] = (A[3] * b[1] - A[2] * b[1]) / det;
}
