/**
 * Evaluates a polynomial of degree 8 using Horner's method.
 * 
 * @param param_1 The value (x) at which to evaluate the polynomial.
 * @param param_2 Pointer to an array of 8 coefficients [a0, a1, ..., a7].
 * @return The result of the polynomial evaluation.
 */
float evaluate_polynomial(float x, float *coefficients)
{
  // Horner's method implementation: 
  // result = x * (...((a7*x + a6)*x + a5)*x ... + a0)
  return x * (((((((coefficients[7] * x + coefficients[6]) * x + coefficients[5]) * 
                    x + coefficients[4]) * x + coefficients[3]) * x + coefficients[2]) * 
                    x + coefficients[1]) + coefficients[0]);
}
