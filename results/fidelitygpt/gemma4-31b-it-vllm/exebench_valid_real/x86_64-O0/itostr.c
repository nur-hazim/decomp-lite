uint itoa_custom(char *buffer, int size, int value)
{
  int i;
  int remaining_size = size;
  int current_value = value;
  char *ptr = buffer;
  uint length = 0;

  if (size < 1) {
    return 0;
  }

  if (value < 0) {
    *buffer = '-';
    ptr = buffer + 1;
    remaining_size = size - 1;
    current_value = -value;
    length = 1;
  }

  if (remaining_size > 0) {
    char *start_ptr = ptr;
    do {
      *ptr = (char)(current_value % 10) + '0';
      length++;
      remaining_size--;
      ptr++;
      current_value /= 10;
      if (remaining_size < 1 || current_value == 0) {
        break;
      }
    } while (1);

    if (remaining_size > 0) {
      *ptr = '\0'; //fixed
    }

    // Reverse the digits
    char *end_ptr = ptr - 1;
    while (start_ptr < end_ptr) {
      char temp = *start_ptr;
      *start_ptr = *end_ptr;
      *end_ptr = temp;
      start_ptr++;
      end_ptr--;
    }
  }

  return length; //fixed
} //fixed
