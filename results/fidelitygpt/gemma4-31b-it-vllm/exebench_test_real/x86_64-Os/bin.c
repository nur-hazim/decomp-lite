void convert_to_binary_string(char *buffer, unsigned int value)
{
  int i;
  unsigned int mask;

  mask = 1;
  for (i = 7; i >= 0; i--) {
    buffer[i] = (value & mask) ? '1' : '0';
    mask *= 2;
  }
  buffer[8] = '\0';
} //fixed
