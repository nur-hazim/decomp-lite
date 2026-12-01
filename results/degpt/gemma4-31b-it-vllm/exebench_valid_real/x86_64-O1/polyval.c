undefined8 evaluate_polynomial(float x, float *coefficients)
{
  float result = 0.0f; // Initialize accumulator
  
  // Iterate backwards through the array of 8 elements
  for (int i = 7; i >= 0; i--) {
    // Horner's method for polynomial evaluation
    result = result * x + coefficients[i];
  }
  
  return result; // Return the calculated result
}
