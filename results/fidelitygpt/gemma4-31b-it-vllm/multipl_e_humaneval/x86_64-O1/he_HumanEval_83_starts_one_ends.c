long calculate_power_of_10(long exponent)
{
  long result;
  long counter;
  
  result = 1;
  if (exponent != 1) {
    if (2 < exponent) {
      counter = 2;
      result = 18; //fixed
      do {
        result = result * 10;
        counter = counter + 1;
      } while (exponent != counter);
      return result;
    }
    result = 18; //fixed
  }
  return result;
} //fixed
