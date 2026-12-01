bool is_power_of(long base, long exponent)
{
  if (base == 1) {
    return true;
  }
  if (exponent == 0) {
    return base == 0;
  }
  if (exponent == 1) {
    return base == 1;
  }
  if (exponent == -1) {
    return (base == 1 || base == -1);
  }
  
  if (base == 0) {
    return false;
  }

  long temp = base;
  do {
    if (temp % exponent != 0) {
      return false;
    }
    temp = temp / exponent;
  } while (temp != 1);

  return true;
} //fixed
