float evaluate_polynomial(float x, float *coefficients)
{
  float result = 0.0;
  for (int i = 7; i >= 0; i--) {
    result = result * x + coefficients[i];
  }
  return result;
} //fixed
