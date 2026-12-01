/**
 * Assigns the value of param_1 to the memory location pointed to by param_2.
 * 
 * @param param_1  The value to be stored.
 * @param param_2  Pointer to the destination where the value will be stored.
 */
void assign_value(undefined4 value, undefined4 *dest_ptr)
{
  *dest_ptr = value; // Dereference param_2 and assign the value of param_1
}
