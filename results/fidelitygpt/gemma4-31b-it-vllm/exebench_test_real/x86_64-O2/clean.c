void clear_buffer(void *buffer, uint size)
{
  if (size > 0) {
    memset(buffer, 0, (ulong)size * 8);
  }
} //fixed
