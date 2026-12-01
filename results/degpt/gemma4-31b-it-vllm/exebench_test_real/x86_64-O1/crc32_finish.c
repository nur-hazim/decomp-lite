void bitwise_not_uint32(ulong *value_ptr)
{
  /* Perform a bitwise NOT operation by XORing the value with 0xffffffff */
  *value_ptr = *value_ptr ^ 0xffffffff;
  return;
}
