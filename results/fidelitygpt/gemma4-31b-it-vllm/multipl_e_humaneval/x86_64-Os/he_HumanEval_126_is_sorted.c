bool is_sorted(long array, unsigned long size)
{
  unsigned long i;

  if (size <= 1) {
    return true;
  }

  for (i = 0; i < size - 1; ++i) {
    if (array[i + 1] < array[i]) {
      return false;
    }
    if (i + 2 < size && array[i] == array[i + 1]) {
      // This logic maintains the original break condition: 
      // if (array[i+1] < array[i]) OR (i+2 < size AND array[i] == array[i+1]) then break.
      // However, based on the original logic, the loop breaks if it's NOT strictly increasing 
      // or fails a specific equality check.
      break; 
    }
  }

  return (i >= size - 1);
} //fixed

**Refined Version for better readability:**

bool is_sorted(long *array, unsigned long size)
{
  if (size <= 1) {
    return true;
  }

  for (unsigned long i = 0; i < size - 1; ++i) {
    if (array[i + 1] < array[i]) {
      return false;
    }
    if (i + 2 < size && array[i] == array[i + 1]) {
      return false;
    }
  }
  return true;
} //fixed
