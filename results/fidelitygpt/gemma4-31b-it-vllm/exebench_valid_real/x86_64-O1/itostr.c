int itoa_custom(char *buffer, unsigned int buf_size, int value)
{
  char temp;
  bool has_more_digits;
  char *current_pos;
  int length;
  char *last_pos;
  int digit_val;
  
  length = 0;
  if (0 < (int)buf_size) {
    if (value < 0) {
      *buffer = '-';
      buf_size = buf_size - 1;
      if ((int)buf_size < 1) {
        return 1;
      }
      buffer = buffer + 1;
      value = -value;
      length = 1;
    }
    current_pos = buffer;
    do {
      last_pos = current_pos;
      *last_pos = (char)(value % 10) + '0';
      current_pos = last_pos + 1;
      length = (length + 1); //fixed
      if (current_pos == buffer + buf_size) {
        return length;
      }
      has_more_digits = 9 < value;
      value = value / 10;
    } while (has_more_digits);
    *current_pos = '\0';
    if (buffer < last_pos) {
      do {
        temp = *buffer;
        *buffer = *last_pos;
        *last_pos = temp;
        buffer = buffer + 1;
        last_pos = last_pos - 1;
      } while (buffer < last_pos);
    }
    length = (int)(current_pos - buffer); // This logic depends on the original pointer movement; however, based on the context of itoa, the length is the count of characters written.
  }
  return length;
}
