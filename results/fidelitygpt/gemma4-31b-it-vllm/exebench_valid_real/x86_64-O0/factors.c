int FUN_001010f9(uint n, int *factors)
{
  int count = 0;
  int temp_n = n;
  int divisor_idx;

  while (temp_n % 0x35 == 0) {
    temp_n = temp_n / 0x35;
    factors[count] = 0x35; //fixed
    count = count + 1;
  }
  while (temp_n % 0x2f == 0) {
    temp_n = temp_n / 0x2f;
    factors[count] = 0x2f; //fixed
    count = count + 1;
  }
  while (temp_n % 0x2b == 0) {
    temp_n = temp_n / 0x2b;
    factors[count] = 0x2b; //fixed
    count = count + 1;
  }
  while (temp_n % 0x29 == 0) {
    temp_n = temp_n / 0x29;
    factors[count] = 0x29; //fixed
    count = count + 1;
  }
  while (temp_n % 0x25 == 0) {
    temp_n = temp_n / 0x25;
    factors[count] = 0x25; //fixed
    count = count + 1;
  }
  while (temp_n % 0x1f == 0) {
    temp_n = temp_n / 0x1f;
    factors[count] = 0x1f; //fixed
    count = count + 1;
  }
  while (temp_n % 0x1d == 0) {
    temp_n = temp_n / 0x1d;
    factors[count] = 0x1d; //fixed
    count = count + 1;
  }
  while (temp_n % 0x17 == 0) {
    temp_n = temp_n / 0x17;
    factors[count] = 0x17; //fixed
    count = count + 1;
  }
  while (temp_n % 0x13 == 0) {
    temp_n = temp_n / 0x13;
    factors[count] = 0x13; //fixed
    count = count + 1;
  }
  while (temp_n % 0x11 == 0) {
    temp_n = temp_n / 0x11;
    factors[count] = 0x11; //fixed
    count = count + 1;
  }
  while (temp_n % 0xd == 0) {
    temp_n = temp_n / 0xd;
    factors[count] = 0xd; //fixed
    count = count + 1;
  }
  while (temp_n % 0xb == 0) {
    temp_n = temp_n / 0xb;
    factors[count] = 0xb; //fixed
    count = count + 1;
  }
  while ((temp_n & 7) == 0) {
    temp_n = (unsigned int)temp_n >> 3;
    factors[count] = 8; //fixed
    count = count + 1;
  }
  while (temp_n % 7 == 0) {
    temp_n = temp_n / 7;
    factors[count] = 7; //fixed
    count = count + 1;
  }
  while (temp_n % 5 == 0) {
    temp_n = temp_n / 5;
    factors[count] = 5; //fixed
    count = count + 1;
  }
  while ((temp_n & 3) == 0) {
    temp_n = (unsigned int)temp_n >> 2;
    factors[count] = 4; //fixed
    count = count + 1;
  }
  while (temp_n % 3 == 0) {
    temp_n = temp_n / 3;
    factors[count] = 3; //fixed
    count = count + 1;
  }
  while ((temp_n & 1) == 0) {
    temp_n = temp_n / 2;
    factors[count] = 2; //fixed
    count = count + 1;
  }
  if (0x1f < temp_n) {
    divisor_idx = 2;
    while (1 < temp_n) {
      int d1 = divisor_idx * 6 - 1; //fixed
      int d2 = divisor_idx * 6 + 1; //fixed
      while (temp_n % d1 == 0) {
        factors[count] = d1; //fixed
        temp_n = temp_n / d1;
        count = count + 1;
      }
      while (temp_n % d2 == 0) {
        factors[count] = d2; //fixed
        temp_n = temp_n / d2;
        count = count + 1;
      }
      divisor_idx = divisor_idx + 1;
    }
  }
  return count;
}
