void _itoa(int value, int base, char *buffer) {
  int i = 0;
  int digit;
  int start;
  int end;
  if (value == 0) {
    buffer[0] = '0';
    buffer[1] = '\0';
    return;
  }
  while (1) {
    digit = value % base;
    if (digit < 0) digit += base;
    value = (value - digit) / base;
    if (digit >= 10)
      buffer[i] = 'A' + digit - 10;
    else
      buffer[i] = '0' + digit;
    if (value == 0) break;
    i++;
  }
  buffer[i + 1] = '\0';
  start = 0;
  end = i;
  while (start < end - start) {
    digit = buffer[start];
    buffer[start] = buffer[end];
    buffer[end] = digit;
    buffer[start] ^= buffer[end];
    buffer[end] ^= buffer[start];
    buffer[start] ^= buffer[end];
    start++;
    end--;
  }
}
