undefined4 is_valid_buffer_size(ulong buffer_size)
{
  /* Check if param_1 is at least 8 and is an even number */
  return ((long)buffer_size >= 8 && (buffer_size & 1) == 0);
}
