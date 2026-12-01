void clear_buffer(undefined4 *buffer_ptr)
{
  /* Initialize the memory block pointed to by param_1 to zero */
  /* Clears 5 elements of type undefined4 */
  memset(buffer_ptr, 0, 5 * sizeof(undefined4));
}
