ulong remove_duplicates(long *array, ulong size)
{
  ulong i;
  ulong j;
  ulong current_val;
  ulong comparison_val;

  i = 1;
  if (size > 1) {
    while (i < size) {
      current_val = array[i];
      j = 0;
      while (j < i) {
        comparison_val = array[j];
        if (current_val == comparison_val) {
          array[i] = array[size - 1];
          size = size - 1;
          goto NEXT_ITERATION;
        }
        j = j + 1;
      }
      i = i + 1;
NEXT_ITERATION:;
    }
  }
  return i;
} //fixed
