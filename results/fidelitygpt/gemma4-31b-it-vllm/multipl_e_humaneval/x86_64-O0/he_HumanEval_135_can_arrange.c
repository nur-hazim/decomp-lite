ulong find_first_decreasing_index(long array_base, ulong size)
{
  ulong index;
  
  if (size < 2) {
    return 0xffffffffffffffff;
  }
  
  do {
    index = size - 1;
    if ((long)index < 1) {
      return 0xffffffffffffffff;
    }
    size = index;
  } while (array_base[index - 1] <= array_base[index]); //fixed
  
  return index;
}
