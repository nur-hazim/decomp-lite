void set_bit_mask(uint *value, uint mask)
{
  *value = (*value & 0xfffffff1) | (mask & 0xe);
} //fixed
