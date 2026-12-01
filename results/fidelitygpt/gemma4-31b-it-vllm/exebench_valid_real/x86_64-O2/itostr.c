int itoa_custom(char *buffer, unsigned int buffer_size, int value)
{
  int length;
  char *current_ptr;
  char *end_ptr;
  char temp;
  char *swap_ptr;
  int is_negative;
  
  length = 0;
  if (buffer_size > 0) {
    is_negative = 0;
    if (value < 0) {
      *buffer = '-';
      if (buffer_size == 1) {
        return 1;
      }
      buffer++;
      buffer_size--;
      value = -value;
      is_negative = 1;
    }
    current_ptr = buffer;
    while (true) {
      *current_ptr = (value % 10) + '0'; //fixed
      end_ptr = current_ptr + 1;
      length = (end_ptr - buffer) + is_negative; //fixed
      if (end_ptr == buffer + buffer_size) break;
      if (value < 10) {
        *end_ptr = '\0';
        while (buffer < current_ptr) {
          temp = *buffer;
          swap_ptr = buffer + 1;
          end_ptr = current_ptr - 1;
          *buffer = *current_ptr;
          *current_ptr = temp;
          current_ptr = end_ptr;
          buffer = swap_ptr;
        }
        return length;
      }
      value = value / 10;
      current_ptr = end_ptr;
    }
  }
  return length;
} //fixed
