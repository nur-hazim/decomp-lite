 char *sub_1160(long p_1161) {
  int i;
  int j;
  char *result;
  char buffer[16];
  static const char *const units[] = {
    "", " thousand", " million", " billion", " trillion", " quadrillion",
    " quintillion", " sextillion", " septillion", " octillion", " nonillion",
    " decillion", " undecillion", " duodecillion", " tredecillion",
    " quattuordecillion", " quindecillion", " sexdecillion", " septendecillion",
    " octodecillion", " novemdecillion", " vigintillion"
  };
  static const int powers[] = {
    0, 1000, 10000000, 10000000000, 10000000000000, 10000000000000000,
    10000000000000000000, 10000000000000000000000, 10000000000000000000000000,
    1000000000000000000000000000, 100000000000000000000000000000,
    10000000000000000000000000000000, 1000000000000000000000000000000000,
    100000000000000000000000000000000000, 10000000000000000000000000000000000000,
    1000000000000000000000000000000000000000, 10000000000000000000000000000000000000000,
    1000000000000000000000000000000000000000000,
    100000000000000000000000000000000000000000000,
    10000000000000000000000000000000000000000000000,
    1000000000000000000000000000000000000000000000000
  };
  i = 0;
  j = 0;
  while (i < 13) {
    if (p_1161 >= powers[i]) {
      while (*units[i]) {
        buffer[j] = *units[i];
        j = j + 1;
        units[i] = units[i] + 1;
      }
      p_1161 = p_1161 - powers[i];
    }
    if (p_1161 < powers[i]) {
      i = i + 1;
    }
  }
  buffer[j] = 0;
  result = (char *)malloc(j + 1);
  if (result == NULL) {
    return NULL;
  }
  return (char *)__memcpy_chk(result, buffer, j + 1, j + 1);
}
