void convert_to_binary_string(char *buffer, uint value)
{
  uint bit_mask;
  char *current_pos;

  bit_mask = 1;
  current_pos = buffer + 7;
  do {
    *current_pos = ((value & bit_mask) != 0) ? '1' : '0';
    bit_mask *= 2;
    current_pos--;
  } while (current_pos != buffer);
  
  buffer[8] = ' ';
  buffer[9] = '\0';
} //fixed
