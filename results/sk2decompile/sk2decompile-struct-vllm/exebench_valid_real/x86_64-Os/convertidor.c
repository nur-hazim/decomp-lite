void _ltoa(long value, char *string) {
  int i;
  int j;
  int sign;
  char temp[80];
  if (value < 0) {
    sign = -1;
    value = -value;
  } else {
    sign = 0;
  }
  i = 0;
  do {
    temp[i++] = (value & 1) + '0';
    value >>= 1;
  } while (value > 0);
  temp[i++] = (sign ? '-' : ' ');
  for (j = i - 1; j >= 0; j--) {
    string[j] = temp[i - j - 1];
  }
  string[i] = '\0';
}
