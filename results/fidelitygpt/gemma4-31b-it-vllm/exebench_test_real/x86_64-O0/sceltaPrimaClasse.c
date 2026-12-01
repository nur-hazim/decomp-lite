int find_and_set_first_zero(int *array, unsigned int size)
{
  unsigned long index;

  index = 0;
  do {
    if (array[index] == 0) {
      array[index] = 1;
      return (int)index + 1;
    }
    index = index + 1;
  } while (index < size);
  return 0;
} //fixed
