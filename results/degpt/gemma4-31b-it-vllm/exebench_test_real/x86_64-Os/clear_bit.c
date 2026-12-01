void FUN_001010f9(uint *target_value, byte bit_position)
{
  /* 
   * Clears a specific bit in the value pointed to by param_1.
   * param_2 & 0x1f ensures the shift amount is within the 0-31 range.
   * The bitmask is constructed to have a 0 at the target bit position and 1s elsewhere.
   */
  *target_value &= (-2 << (bit_position & 0x1f)) | (0xfffffffeU >> (32 - (bit_position & 0x1f)));
}
