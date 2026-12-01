int _ltoa(char *s, int n, int pad, int sign) {
  int i, div, digit, digits;
  int nonzero;
  if (pad < 0) pad = 0;
  if (n < 0) {
    s[0] = '-';
    n = -n;
    i = 1;
  } else {
    i = 0;
    if (sign) {
      s[0] = '+';
      i = 1;
    }
  }
  div = 1000000000;
  digits = 10;
  nonzero = 0;
  do {
    digit = n / div;
    n -= digit * div;
    div /= 10;
    digits--;
    if (digit || pad == digits) {
      s[i++] = '0' + digit;
      nonzero = 1;
    }
  } while (digits);
  if (!nonzero) s[i++] = '0';
  s[i] = 0;
  return i;
}
