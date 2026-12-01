ulong find_first_decreasing_index(long base_ptr, ulong size)
{
  ulong index;

  index = 0xffffffffffffffff;
  if (size > 1) {
    do {
      index = size - 1;
      if (index < 1) {
        return 0xffffffffffffffff;
      }
      size = index;
    } while (base_ptr[index - 1] <= base_ptr[index]); //fixed
  }
  return index;
} //fixed
