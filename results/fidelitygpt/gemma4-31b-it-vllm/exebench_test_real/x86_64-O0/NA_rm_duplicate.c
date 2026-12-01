ulong FUN_0010116e(long *array, long size)
{
  ulong i;
  ulong j;
  ulong high;

  i = 1;
  high = size - 1;
  while (i <= high) {
    for (j = 0; j < i && array[i] != array[j]; j++) {
    }
    if (j == i) {
      i = i + 1;
    }
    else {
      array[i] = array[high];
      high = high - 1;
    }
  }
  return i;
} //fixed
