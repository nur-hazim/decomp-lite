size_t
__attribute__((noinline))
range_length (size_t start, size_t end, size_t bound)
{
  if (start > end)
    return (size_t) -1;
  if (end % 2 != 0)
    {
      if (end > start)
        return end - 1;
      return (size_t) -1;
    }
  return end;
}
