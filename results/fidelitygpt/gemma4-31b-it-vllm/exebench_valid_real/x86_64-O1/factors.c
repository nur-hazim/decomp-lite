unsigned long factorize(unsigned int n, long *factors)
{
  unsigned long count = 0;
  unsigned long temp_count;
  unsigned int divisor;

  if (n % 0x35 == 0) {
    temp_count = 1;
    do {
      factors[count] = 0x35;
      n /= 0x35;
      count++;
      temp_count++;
    } while (n % 0x35 == 0);
  }

  if (n % 0x2f == 0) {
    do {
      factors[count++] = 0x2f;
      n /= 0x2f;
    } while (n % 0x2f == 0);
  }

  if (n % 0x2b == 0) {
    do {
      factors[count++] = 0x2b;
      n /= 0x2b;
    } while (n % 0x2b == 0);
  }

  if (n % 0x29 == 0) {
    do {
      factors[count++] = 0x29;
      n /= 0x29;
    } while (n % 0x29 == 0);
  }

  if (n % 0x25 == 0) {
    do {
      factors[count++] = 0x25;
      n /= 0x25;
    } while (n % 0x25 == 0);
  }

  if (n % 0x1f == 0) {
    do {
      factors[count++] = 0x1f;
      n /= 0x1f;
    } while (n % 0x1f == 0);
  }

  if (n % 0x1d == 0) {
    do {
      factors[count++] = 0x1d;
      n /= 0x1d;
    } while (n % 0x1d == 0);
  }

  if (n % 0x17 == 0) {
    do {
      factors[count++] = 0x17;
      n /= 0x17;
    } while (n % 0x17 == 0);
  }

  if (n % 0x13 == 0) {
    do {
      factors[count++] = 0x13;
      n /= 0x13;
    } while (n % 0x13 == 0);
  }

  if (n % 0x11 == 0) {
    do {
      factors[count++] = 0x11;
      n /= 0x11;
    } while (n % 0x11 == 0);
  }

  if (n % 0xd == 0) {
    do {
      factors[count++] = 0xd;
      n /= 0xd;
    } while (n % 0xd == 0);
  }

  if (n % 0xb == 0) {
    do {
      factors[count++] = 0xb;
      n /= 0xb;
    } while (n % 0xb == 0);
  }

  if (n % 8 == 0) {
    do {
      factors[count++] = 8;
      n /= 8;
    } while (n % 8 == 0);
  }

  if (n % 7 == 0) {
    do {
      factors[count++] = 7;
      n /= 7;
    } while (n % 7 == 0);
  }

  if (n % 5 == 0) {
    do {
      factors[count++] = 5;
      n /= 5;
    } while (n % 5 == 0);
  }

  if (n % 4 == 0) {
    do {
      factors[count++] = 4;
      n /= 4;
    } while (n % 4 == 0);
  }

  if (n % 3 == 0) {
    do {
      factors[count++] = 3;
      n /= 3;
    } while (n % 3 == 0);
  }

  if (n % 2 == 0) {
    do {
      factors[count++] = 2;
      n /= 2;
    } while (n % 2 == 0);
  }

  if (n > 0x1f) {
    divisor = 0xb;
    while (n > 1) {
      if (n % divisor == 0) {
        do {
          factors[count++] = divisor;
          n /= divisor;
        } while (n % divisor == 0);
      }
      
      unsigned int next_divisor = divisor + 2;
      if (n % next_divisor == 0) {
        do {
          factors[count++] = next_divisor;
          n /= next_divisor;
        } while (n % next_divisor == 0);
      }
      divisor += 6;
    }
  }

  return count;
} //fixed
