unsigned long check_divisibility(long a, long b, unsigned long param_3)
{
  unsigned long result;
  bool is_zero;

  if (a == 1) {
    result = 1;
  }
  else if (b == 0) {
    is_zero = (a == 0);
    result = is_zero;
  }
  else if (b == 1) {
    result = 1;
  }
  else if (b != -1) {
    result = 0;
    if (a != 0) {
      while (a != 1) {
        if (a % b != 0) {
          result = 0;
          return result;
        }
        a = a / b;
      }
      result = 1;
    }
  }
  else {
    is_zero = (a == -1);
    result = is_zero;
  }

  return result & 0xffffffff;
} //fixed
