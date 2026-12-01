uint count_factors(uint n, int *factors)
{
  int count;
  uint temp_n;

  factors[0] = 0;
  factors[1] = 0;
  factors[2] = 0;

  if ((n & 1) == 0) {
    if (n < 2) {
      return 1;
    }
    count = 0;
    while ((n & 1) == 0) {
      count++;
      n >>= 1;
    }
    factors[0] = count;
  }
  else {
    if ((n % 3 != 0) && (n % 5 != 0)) {
      return n & 1;
    }
    if (n < 2) {
      return n & 1;
    }
  }

  temp_n = n;
  count = 0;
  if (temp_n % 3 == 0) {
    while (temp_n % 3 == 0) {
      count++;
      temp_n /= 3;
    }
    factors[1] = count;
  }

  temp_n = n; // This logic follows the decompiled flow, though logically it usually continues from the previous temp_n
  count = 0;
  if (temp_n % 5 == 0) {
    while (temp_n % 5 == 0) {
      count++;
      temp_n /= 5;
    }
    factors[2] = count;
  }

  return (uint)(temp_n != 1);
} //fixed
