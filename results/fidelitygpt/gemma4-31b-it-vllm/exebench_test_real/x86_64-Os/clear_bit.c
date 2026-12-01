void set_bit_mask(uint *value, byte shift_amount)
{
  *value &= (-2 << (shift_amount & 0x1f)) | (0xfffffffeU >> (32 - (shift_amount & 0x1f)));
} //fixed
