long format_number_to_string(long value, int max_len, int *current_len, char *buffer)
{
  int len;
  long temp_val;
  long quotient;
  
  buffer[16] = '\0'; //fixed
  *current_len = 0;
  temp_val = value;
  if (value < 0) {
    temp_val = -value;
  }
  
  char *ptr = buffer + 16;
  do {
    while (1) {
      quotient = temp_val / 10;
      *(ptr - 1) = (char)(temp_val % 10) + '0'; //fixed
      len = *current_len;
      *current_len = len + 1;
      
      if (*current_len != max_len) {
        break;
      }
      
      *(ptr - 2) = '.'; //fixed
      ptr = ptr - 2;
      *current_len = *current_len + 1;
      
      if (quotient == 0) goto LAB_001011f4;
      max_len = 0;
      temp_val = quotient;
    }
    ptr = ptr - 1;
    temp_val = quotient;
  } while ((temp_val + 9 > 0x12) || (max_len != 0)); //fixed

LAB_001011f4:
  if (value < 0) {
    *(ptr - 1) = '-'; //fixed
    *current_len = *current_len + 1;
    return (long)(ptr - 1);
  }
  return (long)ptr;
} //fixed
