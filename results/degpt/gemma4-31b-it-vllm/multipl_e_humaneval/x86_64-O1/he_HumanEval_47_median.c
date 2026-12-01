double calculate_median(undefined8 input_array, ulong array_size)
{
  void *sorted_array;
  double median;
  long current_value, unused_var;
  long i, j;

  // Return 0.0 if the input size is zero
  if (param_2 == 0) {
    return 0.0;
  }

  // Allocate memory to hold a copy of the input array (8 bytes per element)
  __ptr = malloc(param_2 * 8);
  if (__ptr == (void *)0x0) {
    return 0.0;
  }

  // Copy input data into the newly allocated buffer
  __memcpy_chk(__ptr, param_1, param_2 * 8, param_2 * 8);

  if (param_2 > 1) {
    // Sort the array using Insertion Sort algorithm
    for (i = 0; i < (long)param_2 - 1; i++) {
      lVar1 = ((long *)__ptr)[i + 1];
      for (j = i; j >= 0 && ((long *)__ptr)[j] > lVar1; j--) {
        ((long *)__ptr)[j + 1] = ((long *)__ptr)[j];
      }
      ((long *)__ptr)[j + 1] = lVar1;
    }

    // If the number of elements is even, calculate the average of the two middle elements
    if ((param_2 & 1) == 0) {
      dVar5 = ((double)((long *)__ptr)[(param_2 >> 1) - 1] + (double)((long *)__ptr)[param_2 >> 1]) * _DAT_00102000;
      free(__ptr);
      return dVar5;
    }
  }

  // If the number of elements is odd (or size is 1), return the middle element
  dVar5 = (double)((long *)__ptr)[param_2 >> 1];
  free(__ptr);
  return dVar5;
}
