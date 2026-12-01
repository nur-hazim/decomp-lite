uint clear_bit(uint *target_value, byte bit_position)
{
  /* Clear the bit at the position specified by param_2 (masked to 0-31) in the value pointed to by param_1 */
  return *target_value &= ~(1 << (bit_position & 0x1f));
}
