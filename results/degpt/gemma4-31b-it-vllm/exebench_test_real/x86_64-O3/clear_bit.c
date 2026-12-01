void clear_bit(uint *target_value, byte bit_position)
{
  /* 
   * Clears a specific bit in the value pointed to by param_1.
   * param_2 & 0x1f ensures the shift amount is within the range 0-31.
   * The bitmask is constructed to have a 0 at the position specified by param_2 
   * and 1s everywhere else.
   */
  *target_value &= (-2 << (bit_position & 0x1f)) | (0xfffffffeU >> (32 - (bit_position & 0x1f)));
}
