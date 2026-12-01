void _itoa(unsigned int value, int base, char *buffer) {
  int i = 0;
  int j = 0;
  int digit;
  int k;
  if (value == 0) {
    buffer[0] = '0';
    buffer[1] = '\0';
    return;
  }
  while (value != 0) {
    digit = value % base;
    value = value / base;
    if (digit < 0) {
      digit = digit + base;
      value = value - 1;
    }
    buffer[i] = (digit < 10) ? (digit + '0') : (digit - 10 + 'A');
    i++;
  }
  buffer[i] = '\0';
  i--;
  for (k = 0; k < i - k; k++) {
    j = buffer[k];
    buffer[k] = buffer[i - k] ^ buffer[k];
    buffer[i - k] = buffer[i - k] ^ buffer[k];
    buffer[k] = buffer[i - k] ^ buffer[k];
  }
}
