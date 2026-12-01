void set_flag_bits(uint *value, uint flags)
{
  *value = (*value & 0xfffffff1) | (flags & 0xe);
} //fixed
