void calculate_product_with_offset(int a, int b, unsigned int *result)
{
  unsigned long long product = (unsigned long long)a * b;
  result[0] = (unsigned int)(product & 0x7fffffff);
  
  if ((product & 0x40000000U) == 0) {
    result[1] = (unsigned int)((double)a * (double)b + 1.0); //fixed
  } else {
    result[1] = (unsigned int)((double)a * (double)b - 1.0); //fixed
  }
} //fixed
