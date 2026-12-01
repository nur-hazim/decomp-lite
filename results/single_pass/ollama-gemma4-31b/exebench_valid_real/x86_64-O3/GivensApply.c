#include <stddef.h>

void complex_multiply_conjugate(double *real, double *imag, double factor_real, double factor_imag) {
    double r = *real;
    double i = *imag;

    *real = r * factor_real + i * factor_imag;
    *imag = i * factor_real - r * factor_imag;
}
