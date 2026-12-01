#include <stddef.h>

void complex_multiply_conjugate(double *real, double *imag, double scale_re, double scale_im) {
    double r = *real;
    double i = *imag;
    
    double next_real = r * scale_re + i * scale_im;
    double next_imag = i * scale_re - r * scale_im;
    
    *real = next_real;
    *imag = next_imag;
}
