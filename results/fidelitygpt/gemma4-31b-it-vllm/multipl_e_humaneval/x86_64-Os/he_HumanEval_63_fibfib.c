long calculate_tribonacci(ulong n)
{
  long result;
  long t0, t1, t2;
  
  result = 0;
  if (n > 1) {
    if (n != 2) {
      t0 = 0;
      t1 = 0;
      t2 = 1;
      for (long i = 3; i <= (long)n; i++) {
        result = t0 + t1 + t2;
        t0 = t1;
        t1 = t2;
        t2 = result;
      }
      return result;
    }
    result = 1;
  }
  return result;
} //fixed
