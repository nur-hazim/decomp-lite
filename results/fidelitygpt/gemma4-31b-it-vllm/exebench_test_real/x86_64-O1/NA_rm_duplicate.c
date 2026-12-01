ulong remove_duplicates(long *array, ulong size)
{
  ulong i;
  ulong j;
  ulong last_idx;

  i = 1;
  last_idx = size - 1;
  if (last_idx != 0) {
    while (i <= last_idx) {
      if (i != 0) {
        j = 0;
        while (j != i) {
          if (array[i] == array[j]) {
            if (j != i) {
              array[i] = array[last_idx];
              last_idx = last_idx - 1;
              goto NEXT_ITERATION; //fixed
            }
            break;
          }
          j = j + 1;
        }
      }
      i = i + 1;
NEXT_ITERATION:;
    }
  }
  return i;
} //fixed
