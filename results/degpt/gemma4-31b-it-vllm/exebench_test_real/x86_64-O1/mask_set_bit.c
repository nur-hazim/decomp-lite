void set_clear_bit(ulong *target_value, byte bit_position, int set_flag)
{
  // Ensure shift value is within the range 0-63 (masking with 0x3f)
  int shift = bit_position & 0x3f;

  if (set_flag == 0) {
    // Clear the bit at the specified shift position
    *target_value &= (-2L << shift) | (0xfffffffffffffffeU >> (0x40 - shift));
  }
  else {
    // Set the bit at the specified shift position
    *target_value |= 1L << shift;
  }
}
