void write_bits(int value, unsigned char *buffer)
{
  for (int i = 0; i < 4; i++) {
    buffer[i] = (unsigned char)((value << i) >> 3) & 1;
  }
} //fixed
