long update_element(long base_addr, int value, int *count_ptr)
{
  if (*count_ptr < 20) {
    int index = count_ptr[1];
    *(int *)(base_addr - 4 + (long)index * 4) = value;
    return 1;
  }
  return 0;
} //fixed
