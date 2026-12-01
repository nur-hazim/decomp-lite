int find_and_set_first_zero(int *array, uint size)
{
  uint i;

  for (i = 0; i < size; ++i) {
    if (array[i] == 0) {
      array[i] = 1;
      return (int)i + 1;
    }
  }
  return 0;
} //fixed
