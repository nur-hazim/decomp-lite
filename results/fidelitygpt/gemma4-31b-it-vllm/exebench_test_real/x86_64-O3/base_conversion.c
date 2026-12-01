void int_to_base_n_string(int value, int base, char *buffer)
{
  int remainder;
  int index = 0;
  char *current_pos;

  current_pos = buffer;
  if (value == 0) {
    buffer[0] = '0';
    buffer[1] = '\0';
    return;
  }

  while (true) {
    remainder = value % base;
    if (remainder < 0) {
      remainder -= base;
    }
    value = (value - remainder) / base;

    if (remainder < 10) {
      *current_pos = (char)remainder + '0';
    }
    else {
      *current_pos = (char)remainder + '7'; // Likely mapping to 'A'-'Z' or similar
    }

    if (value == 0) break;
    current_pos++;
    index++;
  }
  buffer[index + 1] = '\0';

  // Reverse the string to get the correct order
  int left = 0;
  int right = index;
  while (left < right) {
    char temp = buffer[left];
    buffer[left] = buffer[right];
    buffer[right] = temp;
    left++;
    right--;
  }
} //fixed
