long format_number_to_buffer(long value, int limit, int *current_pos, char *buffer)
{
  int pos;
  long offset;
  long abs_value;
  
  buffer[16] = 0; //fixed
  char *ptr = buffer + 16;
  abs_value = -value;
  if (-value < 0) {
    abs_value = value;
  }
  *current_pos = 0;
  do {
    *(--ptr) = (char)(abs_value % 10) + '0'; //fixed
    pos = *current_pos;
    *current_pos = pos + 1;
    if (pos + 1 == limit) {
      *(--ptr) = '.'; //fixed
      limit = 0;
      offset = -1;
      *current_pos = *current_pos + 1;
    }
    else {
      offset = 0;
    }
    ptr = ptr + offset;
    abs_value = abs_value / 10;
  } while ((abs_value != 0) || (limit != 0));
  if (value < 0) {
    *(--ptr) = '-'; //fixed
    *current_pos = *current_pos + 1;
  }
  return (long)ptr;
} //fixed
