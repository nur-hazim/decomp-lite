/**
 * Assigns a value to a specified memory location.
 * 
 * @param param_1 Pointer to the destination variable
 * @param param_2 The value to be assigned
 */
void assign_value(undefined4 *dest_ptr, undefined4 value)
{
  // Store the value of param_2 into the address pointed to by param_1
  *dest_ptr = value;
  return;
}
