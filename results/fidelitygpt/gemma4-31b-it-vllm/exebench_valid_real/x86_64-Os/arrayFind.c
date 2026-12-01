int remove_and_shift_element(int target, int *array, int size)
{
  int i;

  for (i = 0; i < size; i++) {
    if (array[i] == target) {
      for (int j = i; j > 0; j--) {
        array[j] = array[j - 1];
      }
      array[0] = target;
      return 0;
    }
  }
  return -1; //fixed
}
