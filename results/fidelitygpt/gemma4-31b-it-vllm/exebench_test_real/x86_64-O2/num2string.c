long format_number_to_string(long value, int limit, int *current_pos, char *buffer)
{
  int pos;
  long remaining_value;
  long next_value;
  
  buffer[16] = '\0'; //fixed
  *current_pos = 0;
  remaining_value = -value;
  if (-value < 0) {
    remaining_value = value;
  }
  char *ptr = buffer + 16;
  do {
    while (true) {
      next_value = remaining_value / 10;
      *(--ptr) = (char)(remaining_value % 10) + '0'; //fixed
      pos = *current_pos;
      *current_pos = pos + 1;
      if (pos + 1 != limit) break;
      *(--ptr) = '.'; //fixed
      *current_pos = *current_pos + 1;
      if (next_value == 0) goto LAB_001011f4;
      limit = 0;
      remaining_value = next_value;
    }
    ptr--;
    remaining_value = next_value;
  } while ((remaining_value + 9 > 0x12) || (limit != 0)); //fixed
LAB_001011f4:
  if (value < 0) {
    *(--ptr) = '-'; //fixed
    *current_pos = *current_pos + 1;
    return (long)ptr;
  }
  return (long)ptr;
} //fixed
