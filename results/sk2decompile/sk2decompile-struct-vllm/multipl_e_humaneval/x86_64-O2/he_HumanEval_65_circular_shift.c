char* FUN_00101160(unsigned long a1, unsigned long a2) {
  char buffer[10];
  char* buffer2;
  char* buffer3;
  int length;
  int i;
  int j;
  if (a1 == 0) {
    buffer[0] = '0';
    length = 1;
  } else {
    length = 0;
    long a = a1;
    if (a < 0) a = -a;
    while (a > 0) {
      buffer[length++] = '0' + a % 10;
      a /= 10;
    }
    for (i = 0, j = length - 1; i < j; i++, j--) {
      char c = buffer[i];
      buffer[i] = buffer[j];
      buffer[j] = c;
    }
  }
  buffer2 = malloc(length + 1);
  for (i = 0; i < length; i++) buffer2[i] = buffer[i];
  buffer2[length] = '\0';
  buffer3 = malloc(length + 1);
  if (a2 >= length) {
    for (i = 0; i < length; i++) buffer3[i] = buffer2[length - 1 - i];
  } else {
    int a3 = a2 % length;
    int a4 = length - a3;
    for (i = 0; i < a3; i++) buffer3[i] = buffer2[a4 + i];
    for (i = 0; i < a4; i++) buffer3[a3 + i] = buffer2[i];
  }
  buffer3[length] = '\0';
  free(buffer2);
  return buffer3;
}
