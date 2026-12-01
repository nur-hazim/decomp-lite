long get_fibonacci_custom(unsigned long n)
{
  long result;
  long a;
  long b;
  long temp;
  long i;

  result = 0;
  if (n > 1) {
    if (n == 2) {
      result = 2;
    }
    else if (n > 3) {
      i = 4;
      a = 0;
      b = 0;
      temp = 2;
      while (i != n + 1) {
        long current_result = result;
        i = i + 1;
        result = current_result + a + b + temp;
        a = b;
        b = temp;
        temp = current_result;
      } //fixed
    }
  }
  return result;
} //fixed
