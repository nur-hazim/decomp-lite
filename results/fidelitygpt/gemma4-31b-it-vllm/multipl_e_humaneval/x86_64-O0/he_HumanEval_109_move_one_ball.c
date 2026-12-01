bool check_monotonicity(long *array, unsigned long size)
{
  int count;
  unsigned long i;
  
  if (size == 0) {
    return true;
  }
  else {
    count = 0;
    for (i = 0; i < size; i++) {
      if (array[(i + 1) % size] < array[i]) {
        count++;
      }
    }
    return count < 2;
  }
} //fixed
