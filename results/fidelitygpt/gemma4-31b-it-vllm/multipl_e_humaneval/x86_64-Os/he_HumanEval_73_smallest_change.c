long count_mismatches(long *array, ulong length)
{
  ulong i;
  long diff_count;
  long *end_ptr;

  end_ptr = array + length;
  diff_count = 0;
  for (i = 0; i != length / 2; i++) {
    if (array[i] != end_ptr[-1 - i]) {
      diff_count++;
    }
  }
  return diff_count;
} //fixed
