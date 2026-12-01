#include <stdint.h>

void solve_linear_system(const double *matrix_data, const double *vector_b, double *result) {
    double p0 = matrix_data[0];
    double p1 = matrix_data[1];
    double p2 = matrix_data[2];
    double p3 = matrix_data[3];
    double p4 = matrix_data[4];
    double p5 = matrix_data[5];

    double v0 = vector_b[0];
    double v1 = vector_b[1];

    double det = (p0 * p5) - (p2 * p3);

    result[0] = (p1 * v0 - p2 * v1) / det;
    result[1] = (p0 * v1 - p3 * v0) / det;
}
