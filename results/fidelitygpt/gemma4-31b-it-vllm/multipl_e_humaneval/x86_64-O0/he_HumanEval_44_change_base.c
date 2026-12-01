char *itoa_custom(long value, long base)
{
  char *result;
  int length;
  int i;
  unsigned long temp_value;
  char buffer[136];

  if (value == 0) {
    result = malloc(2);
    if (result != NULL) {
      result[0] = '0';
      result[1] = '\0';
    }
  }
  else {
    length = 0;
    temp_value = (value < 0) ? -value : value;

    while (temp_value != 0) {
      buffer[length++] = (char)(temp_value % base) + '0';
      temp_value /= base;
    }

    if (value < 0) {
      buffer[length++] = '-';
    }
    buffer[length] = '\0';

    result = malloc(length + 1);
    if (result != NULL) {
      for (i = 0; i < length; i++) {
        result[i] = buffer[length - 1 - i];
      }
      result[length] = '\0';
    }
  }

  return result;
} //fixed
