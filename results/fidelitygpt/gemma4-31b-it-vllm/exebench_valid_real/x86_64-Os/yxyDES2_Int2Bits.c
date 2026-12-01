void write_bits_to_buffer(int value, unsigned char *buffer)
{
  int i;
  for (i = 0; i < 4; i++) {
    buffer[i] = (unsigned char)((value << i) >> 3) & 1;
  }
} //fixed
