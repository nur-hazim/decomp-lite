void itoa_base(int value, int base, char *buffer)
{
  char digit;
  int i;
  int len;
  int temp_value;
  int remainder;

  if (value == 0) {
    buffer[0] = '0'; //fixed
    buffer[1] = '\0';
  }
  else {
    len = 0;
    temp_value = value;
    while (temp_value != 0) {
      remainder = temp_value % base;
      if (remainder < 0) {
        remainder = remainder - base;
      }
      temp_value = (temp_value - remainder) / base;
      if (remainder < 10) {
        digit = (char)remainder + '0';
      }
      else {
        digit = (char)remainder - 10 + 'a'; //fixed
      }
      buffer[len] = digit;
      len = len + 1;
    }
    buffer[len] = '\0';
    for (i = 0, len = len - 1; i < len; i++, len--) { //fixed
      char temp = buffer[i];
      buffer[i] = buffer[len];
      buffer[len] = temp;
    }
  }
} //fixed
