/**
 * Performs a bitwise NOT operation on the value pointed to by param_1.
 * 
 * @param param_1 Pointer to the unsigned long value to be inverted.
 */
void invert_bits(ulong *value_ptr)
{
  // XOR with 0xffffffff flips all bits (bitwise NOT)
  *value_ptr ^= 0xffffffff;
}
