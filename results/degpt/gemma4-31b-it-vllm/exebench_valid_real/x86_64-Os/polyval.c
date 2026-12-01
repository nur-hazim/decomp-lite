float evaluate_polynomial(float x, long coefficients)
{
  float result = 0.0; // Initialize accumulator
  // Iterate backwards through an array of 8 floats
  for (long i = 7; i >= 0; i--) {
    // Horner's method for polynomial evaluation: result = result * x + coefficient
    result = result * x + *(float *)(coefficients + i * 4);
  }
  return result;
}
