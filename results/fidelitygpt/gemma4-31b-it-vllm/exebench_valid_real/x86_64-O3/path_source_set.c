void set_bitmask(uint *value, uint mask)
{
  *value = (*value & 0xfffffff1) | (mask & 0xe);
} //fixed
