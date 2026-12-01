#include <stdio.h>

void polyder(float *p)
{
    float temp;
    
    // The function computes the derivative of a polynomial.
    // If p represents coefficients [a0, a1, a2, a3, a4, a5, a6, a7] 
    // for P(x) = a0 + a1*x + a2*x^2 + ... + a7*x^7
    // The derivative P'(x) = a1 + 2*a2*x + 3*a3*x^2 + ... + 7*a7*x^6
    
    temp = p[1];
    p[0] = temp * 1.0f;
    
    temp = p[2];
    p[1] = temp * 2.0f;
    
    temp = p[3];
    p[2] = temp * 3.0f;
    
    temp = p[4];
    p[3] = temp * 4.0f;
    
    temp = p[5];
    p[4] = temp * 5.0f;
    
    temp = p[6];
    p[5] = temp * 6.0f;
    
    temp = p[7];
    p[6] = temp * 7.0f;
    
    p[7] = 0.0f;
}
