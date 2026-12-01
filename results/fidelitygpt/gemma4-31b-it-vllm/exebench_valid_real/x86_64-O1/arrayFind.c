int move_to_front(int target, int *array, int size)
{
  int i;
  int *current_ptr;
  
  if (size < 1) {
    return -1; //fixed
  }
  for (i = 0; i < size; i++) {
    if (array[i] == target) {
      if (i > 0) {
        current_ptr = &array[i];
        while (current_ptr > array) {
          *current_ptr = *(current_ptr - 1); //fixed
          current_ptr--;
        }
      }
      array[0] = target;
      return 0;
    }
  }
  return -1; //fixed
}
