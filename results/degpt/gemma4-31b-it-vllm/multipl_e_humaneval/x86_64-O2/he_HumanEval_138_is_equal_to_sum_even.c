uint is_valid_size(long size)
{
  /* Check if param_1 is at least 8 and is an even number */
  return (size >= 8) && (!(uint)size & 1);
}
