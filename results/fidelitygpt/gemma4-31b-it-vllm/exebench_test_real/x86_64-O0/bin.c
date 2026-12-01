void convert_to_binary_string(char *buffer, unsigned int value)
{
  int index;
  unsigned int bit_mask;

  index = 7;
  for (bit_mask = 1; bit_mask < 0xff; bit_mask <<= 1) {
    if ((value & bit_mask) == 0) {
      buffer[index] = '0';
    }
    else {
      buffer[index] = '1';
    }
    index--;
  }
  buffer[8] = ' ';
  buffer[9] = '\0';
} //fixed
