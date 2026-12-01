 char *sub_1159(long p_1160) {
  int i;
  int j;
  char *result;
  char buffer[16];
  static const long table1159[] = {
    0, 1000, 2000, 3000, 4000, 5000, 6000, 7000, 8000, 9000, 10000, 11000, 12000
  };
  static const char *table1161[] = {
    "zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine", "ten", "eleven", "twelve", "thirteen"
  };
  i = 0;
  j = 0;
  while (i < 13) {
    if (p_1160 >= table1159[i]) {
      p_1160 -= table1159[i];
      i += 1;
    } else {
      while (table1161[i][j] != 0x00) {
        buffer[j] = table1161[i][j];
        j += 1;
      }
      j += 1;
      break;
    }
  }
  buffer[j] = 0x00;
  result = (char *)malloc(j);
  if (result != (char *)0) {
    result = (char *)__memcpy_chk(result, buffer, j, j);
  }
  return result;
}
