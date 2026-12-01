size_t
__attribute__((visibility("hidden")))
__find_position (const size_t *indices, size_t size)
{
  size_t i;

  for (i = size - 1; i > 0; i--)
    if (indices[i - 1] < indices[i])
      return i;

  return -1;
}
