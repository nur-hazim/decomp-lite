void reset_value(undefined2 *target_ptr)
{
  // Set the value at the pointer address to 0xffff (maximum value for 16-bit unsigned)
  *target_ptr = 0xffff;
  return;
}
