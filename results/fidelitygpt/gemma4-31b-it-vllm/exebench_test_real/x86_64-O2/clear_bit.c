void set_bit_mask(uint *value, byte shift_amount)
{
  *value &= (0xFFFFFFFFU << (shift_amount & 0x1F));
} //fixed
