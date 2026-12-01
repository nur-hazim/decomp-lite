void _ulong_to_string(unsigned long n, char *s) {
  unsigned long m;
  m = n;
  while (m >= 10) {
    s++;
    m /= 10;
  }
  *s = '\0';
  m = n;
  while (m >= 10) {
    s--;
    *s = (m % 10) + '0';
    m /= 10;
  }
}
