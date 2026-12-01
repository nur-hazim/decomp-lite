long
FUN_00101100(long * ptr, long size)
{
  long index;
  long last;
  if (size <= 1) {
    return -1;
  }
  last = ptr[size - 1];
  for (index = size - 1; index > 0; index--) {
    if (last < ptr[index - 1]) {
      return index;
    }
    last = ptr[index - 1];
  }
  return -1;
}
