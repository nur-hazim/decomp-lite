double calculate_median(long *input_array, ulong length)
{
  long *sorted_array;
  size_t size;
  long temp;
  long i;
  long j;
  double median;

  if (length == 0) {
    return 0.0;
  }

  size = length * sizeof(long);
  sorted_array = malloc(size);
  if (sorted_array == NULL) {
    return 0.0;
  }

  memcpy(sorted_array, input_array, size);

  if (length > 1) {
    for (i = 1; i < length; i++) {
      temp = sorted_array[i];
      j = i - 1;
      while (j >= 0 && sorted_array[j] > temp) {
        sorted_array[j + 1] = sorted_array[j];
        j = j - 1;
      }
      sorted_array[j + 1] = temp;
    }

    if ((length & 1) == 0) {
      median = (double)(sorted_array[(length >> 1) - 1] + sorted_array[length >> 1]) * 0.5; //fixed
      free(sorted_array);
      return median;
    }
  }

  median = (double)sorted_array[length >> 1];
  free(sorted_array);
  return median;
} //fixed
