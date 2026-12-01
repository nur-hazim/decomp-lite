long find_max(long *array, long size)
{
  // Return 0 if the array is empty or size is invalid
  if (size <= 0) {
    return 0;
  }

  // Initialize max with the first element of the array
  long max = array[0];
  
  // Iterate through the array to find the maximum value
  for (long i = 1; i < size; i++) {
    if (max < array[i]) {
      max = array[i];
    }
  }
  
  // Return the largest element found
  return max;
}
