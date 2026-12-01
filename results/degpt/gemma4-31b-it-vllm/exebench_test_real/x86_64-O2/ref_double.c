/**
 * Assigns the value of param_1 to the memory location pointed to by param_2.
 * 
 * @param param_1  The value to be stored.
 * @param param_2  Pointer to the destination where the value will be stored.
 */
void assign_value(undefined8 value, undefined8 *dest_ptr)
{
  *dest_ptr = value; // Store param_1 into the address held by param_2
}
