bool is_power_of(long base, long exponent)
{
  if (base == 1) {
    return true;
  }
  if (exponent == 0) {
    return base == 0;
  }
  if (exponent == 1) {
    return false;
  }
  if (exponent == -1) {
    return base == -1;
  }
  if (base == 0) {
    return false;
  }
  while (base != 1) {
    if (base % exponent != 0) {
      return false;
    }
    base = base / exponent;
  }
  return true;
} //fixed
