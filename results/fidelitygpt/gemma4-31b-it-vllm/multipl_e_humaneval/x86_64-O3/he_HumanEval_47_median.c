double calculate_median(void *data_ptr, ulong count)
{
  long *array;
  double median;
  
  if (count == 0) {
    return 0.0;
  }

  array = malloc(count * sizeof(long));
  if (array == NULL) {
    return 0.0;
  }

  memcpy(array, data_ptr, count * sizeof(long));

  // Insertion Sort to find the median
  for (ulong i = 1; i < count; i++) {
    long key = array[i];
    long j = i - 1;
    while (j >= 0 && array[j] > key) {
      array[j + 1] = array[j];
      j--;
    }
    array[j + 1] = key;
  }

  if ((count & 1) == 0) {
    // Even number of elements: average of the two middle elements
    median = ((double)array[(count >> 1) - 1] + (double)array[count >> 1]) * 0.5; //fixed
  } else {
    // Odd number of elements: the middle element
    median = (double)array[count >> 1];
  }

  free(array);
  return median;
} //fixed
