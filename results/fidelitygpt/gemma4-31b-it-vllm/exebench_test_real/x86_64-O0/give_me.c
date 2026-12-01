int find_and_set_first_zero(int *array, long max_size)
{
  int index;
  
  index = 0;
  while (index < 0x3ff) {
    if (array[index] == 0) {
      break;
    }
    index++;
  }

  if (index > 0x3ff) {
    return -1;
  }

  array[index] = 1;
  return index;
} //fixed
