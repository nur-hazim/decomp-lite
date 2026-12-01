void _itoa(int value, int base, char *buffer) {
  int i = 0;
  int digit;
  int j;
  int k;
  if (value == 0) {
    buffer[0] = '0';
    buffer[1] = '\0';
    return;
  }
  while (value != 0) {
    digit = value % base;
    value = value - digit;
    value = value / base;
    if (digit < 0) {
      digit = digit + base;
      value = value + 1;
    }
    buffer[i] = (char)(digit + '0');
    if (digit >= 10) buffer[i] = (char)(digit - 10 + 'A');
    i++;
  }
  buffer[i] = '\0';
  k = i - 1;
  for (j = 0; j < k - j; j++) {
    buffer[j] = buffer[j] ^ buffer[k - j];
    buffer[k - j] = buffer[j] ^ buffer[k - j];
    buffer[j] = buffer[j] ^ buffer[k - j];
  }
}
