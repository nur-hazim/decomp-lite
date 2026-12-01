int itoa_custom(char *buffer, int max_len, unsigned int value)
{
  char temp;
  char *current_ptr;
  int digit;
  unsigned long u_value;
  int length;
  
  length = 0;
  if (0 < max_len) {
    if ((int)value < 0) {
      *buffer = '-';
      length = 1;
      max_len = max_len - 1;
      if (max_len == 0) {
        return 1;
      }
      buffer = buffer + 1;
      value = -value;
    }
    u_value = (unsigned long)value;
    current_ptr = buffer;
    while (length < max_len) { //fixed I3
      digit = (int)u_value;
      length = length + 1;
      *current_ptr = (char)(digit % 10) + '0';
      if (digit < 10) {
        current_ptr[1] = '\0';
        for (; buffer < current_ptr; buffer = buffer + 1) {
          temp = *buffer;
          *buffer = *current_ptr;
          *current_ptr = temp;
          current_ptr = current_ptr - 1;
        }
        return length;
      }
      u_value = u_value / 10; //fixed I4
      current_ptr = current_ptr + 1;
    }
  }
  return length;
} //fixed
