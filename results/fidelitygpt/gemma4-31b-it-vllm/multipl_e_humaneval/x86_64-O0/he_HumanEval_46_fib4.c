long get_tribonacci_number(long n)
{
  long t0, t1, t2, t3, current;

  if (n == 0) {
    return 0;
  }
  else if (n == 1) {
    return 0;
  }
  else if (n == 2) {
    return 2;
  }
  else if (n == 3) {
    return 0;
  }
  else {
    t0 = 0;
    t1 = 0;
    t2 = 2;
    t3 = 0;
    for (current = 4; current <= n; current = current + 1) {
      long sum = t0 + t1 + t2;
      t0 = t1;
      t1 = t2;
      t2 = t3;
      t3 = t3 + sum;
    }
    return t3;
  }
} //fixed
