/**
 * Assigns the value of param_1 to the location pointed to by param_2.
 * 
 * @param param_1  The value to be stored.
 * @param param_2  A pointer to the destination where the value will be stored.
 */
void assign_value(undefined8 value, undefined8 *dest_ptr)
{
  // Dereference param_2 and assign the value of param_1 to it
  *dest_ptr = value;
}
