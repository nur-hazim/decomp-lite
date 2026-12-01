void set_bit(unsigned long *bitmap, unsigned char bit_index, int value)
{
  unsigned long mask = 1UL << (bit_index & 0x3f);
  
  if (value == 0) {
    *bitmap &= ~mask;
  }
  else {
    *bitmap |= mask;
  }
} //fixed
