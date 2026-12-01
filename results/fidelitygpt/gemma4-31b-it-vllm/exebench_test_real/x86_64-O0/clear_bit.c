uint clear_bit(uint *value, byte bit_pos)
{
  *value &= ~(1u << (bit_pos & 0x1f));
  return *value;
} //fixed
