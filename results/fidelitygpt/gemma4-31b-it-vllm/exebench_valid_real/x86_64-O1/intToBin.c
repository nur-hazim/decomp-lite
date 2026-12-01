void write_bits(uint value, uint *buffer)
{
  for (int i = 0; i < 8; i++) {
    buffer[i] = (value >> 7) & 1;
    value <<= 1;
  }
} //fixed
