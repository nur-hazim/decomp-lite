void convert_to_binary_string(uint value, char *buffer)
{
  int i;
  uint mask;

  buffer[5] = '\0';
  mask = 0x10;
  for (i = 0; i < 5; i++) {
    buffer[i] = (value & mask) ? '1' : '0';
    mask >>= 1;
  }
} //fixed
