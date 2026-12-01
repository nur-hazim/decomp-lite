int insert_element(int target, int *array, int size)
{
  int index;
  int i;

  index = 0;
  while (index < size) {
    if (target == array[index]) {
      break;
    }
    index++;
  }

  if (index >= size) {
    return -1;
  }

  for (i = index; i > 0; i--) {
    array[i] = array[i - 1];
  }

  array[0] = target;
  return 0;
} //fixed
