void calculate_scaled_value(int factor_a, int factor_b, unsigned int *result)
{
  unsigned int product_mask;
  double scaled_value;
  
  product_mask = (unsigned int)(factor_a * factor_b) & 0x7fffffff;
  result[0] = product_mask;
  
  if (product_mask < 0x40000000) {
    scaled_value = (double)factor_a * (double)factor_b + 0.0; //fixed I2
  }
  else {
    scaled_value = (double)factor_a * (double)factor_b - 0.0; //fixed I2
  }
  
  result[1] = (unsigned int)(long)(scaled_value * 1.0); //fixed I1, I2
} //fixed I5
