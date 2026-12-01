void clear_buffer(undefined8 *buffer_ptr)
{
  /* Initialize the first 20 bytes of the memory pointed to by param_1 to zero */
  memset(buffer_ptr, 0, 20);
}
