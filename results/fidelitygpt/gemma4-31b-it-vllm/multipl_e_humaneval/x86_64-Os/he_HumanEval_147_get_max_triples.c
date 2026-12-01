long calculate_combination_sum(long n)
{
  long quotient;
  long remainder;
  long result;
  
  quotient = (n + 1) / 3;
  remainder = n - quotient;
  result = 0;

  if (n > 7) {
    result = (quotient - 2) * (quotient - 1) * quotient / 6;
  }
  if (remainder > 2) {
    result = result + (remainder - 2) * (remainder - 1) * remainder / 6;
  }
  return result;
} //fixed
