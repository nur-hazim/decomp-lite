int _ultoa(char *buffer, unsigned long value) {
  int length = 1;
  unsigned long temp;
  char *ptr;
  unsigned long number;
  temp = value;
  while (temp >= 10) {
    length++;
    temp /= 10;
  }
  if (buffer != NULL) {
    ptr = buffer + length;
    number = value;
    do {
      *--ptr = (char)(number % 10) + '0';
      number /= 10;
    } while (number != 0);
  }
  return length;
}
