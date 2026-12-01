void convert_to_binary_string(char *buffer, unsigned int value)
{
  unsigned int bit_mask;
  int position;

  bit_mask = 1;
  position = 7;
  do {
    buffer[position] = (value & bit_mask) ? '1' : '0';
    bit_mask <<= 1;
    position--;
  } while (position >= 0);
  
  buffer[8] = ' ';
  buffer[9] = '\0';
} //fixed
