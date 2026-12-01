int itoa_custom(char *buffer, unsigned int buf_size, int value)
{
  char temp;
  char *current_pos;
  char *end_pos;
  int length;
  char *swap_ptr;
  int is_negative;
  
  length = 0;
  if (0 < (int)buf_size) {
    is_negative = 0;
    if (value < 0) {
      *buffer = '-';
      if (buf_size == 1) {
        return 1;
      }
      buffer = buffer + 1;
      buf_size = buf_size - 1;
      value = -value;
      is_negative = 1;
    }
    current_pos = buffer;
    while( true ) {
      *current_pos = (char)(value % 10) + '0';
      end_pos = current_pos + 1;
      length = (end_pos - buffer) + is_negative; //fixed
      if (buffer + buf_size == end_pos) break;
      if (value < 10) {
        *end_pos = '\0';
        do {
          temp = *buffer;
          swap_ptr = buffer + 1;
          end_pos = current_pos - 1;
          *buffer = *current_pos;
          *current_pos = temp;
          current_pos = end_pos;
          buffer = swap_ptr;
        } while (swap_ptr < end_pos);
        return length;
      }
      value = value / 10;
      current_pos = end_pos;
    }
  }
  return length;
} //fixed
