undefined8 evaluate_polynomial(float x, float *coefficients)
{
  float result = 0.0f; // Initialize accumulator
  
  // Evaluate polynomial using Horner's method from highest degree to lowest
  for (int index = 7; index >= 0; index--) {
    result = result * x + coefficients[index];
  }
  
  return result; // Return the final computed result
}
