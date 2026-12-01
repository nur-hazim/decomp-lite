void _itoa(int value, int base, char *buffer) {
  int i, j, k, l;
  if (value == 0) {
    buffer[0] = '0';
    buffer[1] = '\0';
    return;
  }
  i = 0;
  j = value;
  while (j != 0) {
    k = j % base;
    if (k < 0) k -= base;
    j = (j - k) / base;
    buffer[i] = (char)((k < 10) ? (k + '0') : (k - 10 + 'A'));
    i++;
  }
  buffer[i] = '\0';
  for (l = 0; i--, l < i; l++) {
    buffer[i] ^= buffer[l];
    buffer[l] ^= buffer[i];
    buffer[i] ^= buffer[l];
  }
}
