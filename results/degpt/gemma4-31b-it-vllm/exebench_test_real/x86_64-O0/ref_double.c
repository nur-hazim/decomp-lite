/**
 * Assigns the value of param_1 to the memory location pointed to by param_2.
 * 
 * @param param_1  The value to be stored.
 * @param param_2  Pointer to the destination where the value will be stored.
 */
void assign_value(undefined8 value, undefined8 *dest_ptr)
{
  // Store the input value into the provided pointer address
  *dest_ptr = value;
  return;
}
