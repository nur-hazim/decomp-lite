void itoa_custom(int value, char *buffer)
{
  char *ptr = buffer;
  int remaining_value = value;
  
  if (value < 0) {
    remaining_value = -value;
  }
  
  do {
    *ptr = (char)(remaining_value % 10) + '0';
    ptr++;
    remaining_value /= 10;
  } while (remaining_value > 0);
  
  if (value < 0) {
    *ptr++ = '-';
  }
  
  *ptr = '\0';
} //fixed
