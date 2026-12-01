char * itoa_custom(int value, char *buffer)
{
  int temp_value;
  int divisor;
  unsigned int pos;
  unsigned int is_negative;
  
  if (value == 0) {
    buffer[0] = '0'; //fixed
    buffer[1] = '\0'; //fixed
  }
  else {
    temp_value = value;
    if (value < 0) {
      buffer[0] = '-'; //fixed
      temp_value = -value;
    }
    is_negative = (unsigned int)(value < 0);
    for (divisor = 1; 9 < temp_value / divisor; divisor = divisor * 10) {
    }
    pos = is_negative;
    for (; divisor != 0; divisor = divisor / 10) {
      buffer[pos] = (char)((temp_value / divisor) % 10) + '0'; //fixed
      pos = pos + 1;
    }
    buffer[pos] = '\0'; //fixed
  }
  return buffer;
} //fixed
