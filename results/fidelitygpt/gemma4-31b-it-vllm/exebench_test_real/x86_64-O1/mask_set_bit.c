void set_bit(unsigned long *value, unsigned char bit_pos, int set_flag)
{
  if (set_flag == 0) {
    *value &= ~(1UL << (bit_pos & 0x3f)); //fixed
  }
  else {
    *value |= (1UL << (bit_pos & 0x3f)); //fixed
  }
} //fixed
