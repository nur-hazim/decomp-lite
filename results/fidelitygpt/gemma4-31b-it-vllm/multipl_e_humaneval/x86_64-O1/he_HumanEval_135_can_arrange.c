long find_first_decreasing_index(long array_base, unsigned long array_size)
{
  long index;

  if (array_size < 2) {
    return -1;
  }

  index = array_size - 1;
  if (index < 1) {
    return -1;
  }

  while (array_base[index - 1] <= array_base[index]) { //fixed
    index = index - 1;
    if (index == 0) {
      return -1;
    }
  }

  return index;
}
