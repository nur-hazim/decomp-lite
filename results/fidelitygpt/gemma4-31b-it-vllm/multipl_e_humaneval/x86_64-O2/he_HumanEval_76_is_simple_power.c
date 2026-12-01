bool is_divisor(long a, long b)
{
  if (a == 1) {
    return true;
  }
  if (b == 0 || b == 1) {
    return a == 0;
  }
  if (b == -1) {
    return a == -1;
  }
  if (a == 0) {
    return false;
  }
  while (a % b == 0) {
    a = a / b;
    if (a == 1) {
      return true;
    }
  }
  return false;
} //fixed
