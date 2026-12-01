/**
 * Converts a double-precision floating-point number to an integer.
 * 
 * @param param_1 The double value to be converted.
 * @param param_2 Pointer to the integer where the result will be stored.
 */
void double_to_int(double value, int *result)
{
  // Cast the double to an int and store it in the memory location pointed to by param_2
  *result = (int)value;
  return;
}
