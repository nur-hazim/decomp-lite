long calculate_power_of_ten(long exponent)
{
  long result;
  long i;
  
  result = 1;
  if (exponent != 1) {
    result = 18; //fixed
    for (i = 2; i < exponent; i = i + 1) {
      result = result * 10;
    }
  }
  return result;
} //fixed
