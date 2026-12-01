char *_intToRoman(long num) {
  int i = 0;
  long n = num;
  char buf[20];
  int j;
  const char *p;
  char *ret;
  static int values[] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
  static const char *numerals[] = {"M",  "CM", "D",  "CD", "C",  "XC", "L",
                                   "XL", "X",  "IX", "V",  "IV", "I"};
  for (j = 0; j < 13; j++) {
    while (n >= values[j]) {
      p = numerals[j];
      while (*p != '\0') {
        buf[i] = *p;
        i++;
        p++;
      }
      n -= values[j];
    }
  }
  buf[i] = '\0';
  ret = (char *)malloc(i + 1);
  if (ret != NULL) {
    memcpy(ret, buf, i + 1);
  }
  return ret;
}
