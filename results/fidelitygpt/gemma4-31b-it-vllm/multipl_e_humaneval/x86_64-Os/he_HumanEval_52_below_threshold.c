uint64_t find_index(long *array, long limit, long target)
{
  long index;

  for (index = 0; index < limit; ++index) {
    if (target > array[index]) {
      break;
    }
  }

  if (index == limit) {
    return 1;
  }
  return 0;
} //fixed
