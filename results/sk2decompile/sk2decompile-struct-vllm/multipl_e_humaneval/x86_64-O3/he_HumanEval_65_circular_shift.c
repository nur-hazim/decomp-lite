char *FUN_00101160(unsigned long a1, unsigned long a2) {
  char buffer[17];
  char *buffer2;
  char *buffer3;
  int len;
  int i;
  int j;
  if (a1 == 0) {
    len = 1;
    buffer[0] = '0';
  } else {
    len = 0;
    long l = a1;
    if (l < 0) l = -l;
    do {
      buffer[len++] = (char)(l % 10) + '0';
      l /= 10;
    } while (l > 0);
    for (i = 0; i < len / 2; i++) {
      char c = buffer[i];
      buffer[i] = buffer[len - i - 1];
      buffer[len - i - 1] = c;
    }
  }
  buffer[len] = 0;
  buffer2 = malloc(len + 1);
  for (i = 0; i < len; i++) buffer2[i] = buffer[len - i - 1];
  buffer2[len] = 0;
  buffer3 = malloc(len + 1);
  if (a2 >= len) {
    j = a2 % len;
    for (i = 0; i < j; i++) buffer3[i] = buffer2[len - j + i];
    for (i = 0; i < len - j; i++) buffer3[j + i] = buffer2[i];
  } else {
    for (i = 0; i < len; i++) buffer3[i] = buffer2[len - i - 1];
  }
  buffer3[len] = 0;
  free(buffer2);
  return buffer3;
}
