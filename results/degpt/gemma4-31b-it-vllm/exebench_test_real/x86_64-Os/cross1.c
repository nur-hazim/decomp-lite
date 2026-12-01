void set_value_to_minus_one(undefined4 *target_float_ptr)
{
  /* Set the value at the pointer address to -1.0f (IEEE 754 float) */
  *target_float_ptr = 0xbf800000;
  return;
}
