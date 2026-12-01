void set_bit_mask(ulong *target_value, byte bit_position, int set_flag)
{
  // Create a bitmask by shifting 1 left by the value of param_2 (clamped to 0-63)
  ulong bit_mask = 1L << (bit_position & 0x3f);

  if (set_flag != 0) {
    // Set the bit at the specified position to 1
    *target_value |= bit_mask;
  } else {
    // Clear the bit at the specified position to 0
    *target_value &= ~bit_mask;
  }
}
