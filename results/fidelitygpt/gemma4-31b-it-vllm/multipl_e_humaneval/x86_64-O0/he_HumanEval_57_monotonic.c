int check_sorted(long array, unsigned long size)
{
  bool is_non_decreasing;
  bool is_non_increasing;
  unsigned long i;

  if (size < 2) {
    return 1;
  }

  is_non_decreasing = true;
  is_non_increasing = true;

  for (i = 0; i < size - 1; i++) {
    if (array[i + 1] < array[i]) {
      is_non_decreasing = false;
    }
    if (array[i] < array[i + 1]) {
      is_non_increasing = false;
    }
    if (!is_non_decreasing && !is_non_increasing) {
      return 0;
    }
  }

  if (is_non_decreasing || is_non_increasing) {
    return 1;
  }

  return 0;
} //fixed
