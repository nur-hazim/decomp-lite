void toggle_first_zero(int *array, int size)
{
  bool found_zero = true;
  int i;

  for (i = 0; i < size; i++) {
    if (found_zero) {
      if (array[i] == 0) {
        array[i] = 1;
        found_zero = false;
      }
      else if (array[i] == 1) {
        array[i] = 0;
      }
    }
  }
} //fixed
