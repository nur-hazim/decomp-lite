float evaluate_polynomial(float x, float *coefficients)
{
  return (((((((coefficients[7] * x + coefficients[6]) * x + coefficients[5]) * x + coefficients[4]) * x + coefficients[3]) * x + coefficients[2]) * x + coefficients[1]) * x + coefficients[0]); //fixed
}
