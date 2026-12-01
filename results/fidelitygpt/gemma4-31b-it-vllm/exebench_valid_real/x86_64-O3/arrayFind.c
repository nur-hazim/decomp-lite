int find_and_move_element(int target, int *array, int size)
{
  int i;

  if (size < 1) {
    return -1; //fixed
  }
  for (i = 0; i < size; i++) {
    if (array[i] == target) {
      if (i != 0) {
        memmove(&array[0], &array[1], i * sizeof(int)); //fixed
      }
      array[0] = target;
      return 0;
    }
  }
  return -1; //fixed
}
