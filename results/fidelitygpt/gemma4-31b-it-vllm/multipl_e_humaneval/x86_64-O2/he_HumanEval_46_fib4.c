long get_fibonacci_like_sequence(unsigned long n)
{
  long result;
  long a;
  long b;
  long c;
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
      c = 2;
      while (i <= n) { //fixed
        temp = result;
        result = result + a + b + c;
        a = b;
        b = c;
        c = temp;
        i = i + 1;
      }
    }
  }
  return result;
} //fixed
