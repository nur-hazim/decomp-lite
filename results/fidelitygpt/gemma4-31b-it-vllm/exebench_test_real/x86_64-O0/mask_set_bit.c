void set_bit(unsigned long *bitmap, unsigned char bit_index, int value)
{
  if (value == 0) {
    *bitmap &= ~(1UL << (bit_index & 0x3f));
  }
  else {
    *bitmap |= (1UL << (bit_index & 0x3f));
  }
} //fixed
