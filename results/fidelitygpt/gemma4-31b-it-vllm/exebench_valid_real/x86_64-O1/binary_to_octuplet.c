void convert_byte_to_binary_string(char *buffer, byte value)
{
  char *ptr;
  byte mask;

  mask = 1;
  ptr = buffer + 7;
  do {
    *ptr = (value & mask) ? '1' : '0';
    mask *= 2;
    ptr--;
  } while (ptr >= buffer);
} //fixed
