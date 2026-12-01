long calculate_power_of_ten(long exponent)
{
  long result;
  long i;

  if (exponent == 1) {
    result = 1;
  }
  else {
    result = 18;
    for (i = 2; i < exponent; i = i + 1) {
      result = result * 10;
    }
  }
  return result;
} //fixed
