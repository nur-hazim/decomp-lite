char* _itoa(int value, int width, int* len, char* buf) {
  int n;
  char* p;
  int digit;
  n = value;
  if (n < 0) n = -n;
  p = buf + 16;
  *p-- = '\0';
  *len = 0;
  do {
    digit = n % 10;
    *p-- = '0' + digit;
    (*len)++;
    if (*len == width) {
      *p-- = '.';
      (*len)++;
      width = 0;
    }
    n /= 10;
  } while (width || n);
  if (value < 0) {
    *p-- = '-';
    (*len)++;
  }
  return p + 1;
}
