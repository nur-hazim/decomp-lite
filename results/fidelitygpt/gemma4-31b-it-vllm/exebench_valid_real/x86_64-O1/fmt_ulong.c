uint itoa_custom(char *buffer, unsigned long value)
{
  uint length;
  unsigned long temp_value;
  char *ptr;

  if (value < 10) {
    length = 1;
  }
  else {
    length = 1;
    temp_value = value;
    while (temp_value >= 100) {
      length = length + 1;
      temp_value = temp_value / 10;
    }
    length = length + 1;
  }

  if (buffer != NULL) {
    ptr = buffer + length;
    do {
      ptr = ptr - 1;
      *ptr = (value % 10) + '0';
      value = value / 10;
    } while (value >= 10);
  }
  return length;
} //fixed
