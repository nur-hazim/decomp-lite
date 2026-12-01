long find_max(long *array, ulong size)
{
  // Return 0 if the array is empty
  if (size == 0) {
    return 0;
  }

  // Initialize max with the first element of the array
  long max = *array;
  
  // Iterate through the remaining elements to find the maximum value
  for (ulong i = 1; i < size; i++) {
    if (max < array[i]) {
      max = array[i];
    }
  }
  
  // Return the largest value found
  return max;
}
