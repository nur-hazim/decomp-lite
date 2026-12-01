long calculate_fibonacci_like_sequence(unsigned long n)
{
  long result;
  long a;
  long b;
  long c;
  long count;
  
  result = 0;
  if (1 < n) {
    if (n == 2) {
      result = 2;
    }
    else if (3 < (long)n) {
      count = 4;
      a = 0;
      b = 0;
      c = 2;
      do {
        result = result + a + b + c; //fixed
        count = count + 1;
        a = b;
        b = c;
        c = result; //fixed
      } while (n + 1 != count);
    }
  }
  return result;
} //fixed
