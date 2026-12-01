void init_float_value(undefined4 *float_ptr)
{
  /* Initialize the value at the provided pointer to -1.0f (IEEE 754 float) */
  *float_ptr = 0xbf800000;
  return;
}
