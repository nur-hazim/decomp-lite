long count_mismatches(long *array, ulong length)
{
  long mismatches = 0;
  for (ulong i = 0; i < length / 2; i++) {
    if (array[i] != array[length - 1 - i]) {
      mismatches = mismatches + 1;
    }
  }
  return mismatches;
} //fixed
