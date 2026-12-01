void _itoa(int value, int base, char *buffer) {
  int i = 0;
  int digit;
  int j;
  if (value == 0) {
    buffer[0] = '0';
    buffer[1] = 0;
    return;
  }
  while (value != 0) {
    digit = value % base;
    if (digit < 0) digit = digit - base;
    value = (value - digit) / base;
    buffer[i++] = (digit < 10) ? (digit + '0') : (digit - 10 + 'A');
  }
  buffer[i] = 0;
  i--;
  for (j = 0; j < i; j++, i--) {
    buffer[j] ^= buffer[i];
    buffer[i] ^= buffer[j];
    buffer[j] ^= buffer[i];
  }
}
