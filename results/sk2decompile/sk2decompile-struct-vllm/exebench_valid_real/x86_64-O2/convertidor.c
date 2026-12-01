void _ltoa(long value, char *string) {
  int sign;
  int i;
  int j;
  char temp[80];
  if (value < 0) {
    sign = -1;
    value = -value;
  } else {
    sign = 0;
  }
  i = 0;
  do {
    temp[i] = (value & 1) + '0';
    i++;
    value >>= 1;
  } while (value > 0);
  temp[i] = (sign ? '-' : ' ');
  for (j = 0; j <= i; j++) {
    string[j] = temp[i - j];
  }
  string[j - 1] = 0;
}
