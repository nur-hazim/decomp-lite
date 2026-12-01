undefined8 check_prefix_sum_negative(long *array, long length)
{
  long index = 0;           // Index counter
  long current_sum = *array;    // Running sum, initialized with the first element

  // Check for empty input or initial negative value
  if (length == 0 || current_sum < 0) {
    return (length == 0) ? 0 : 1;
  }

  do {
    index++;                // Move to next element
    if (length == index) { // If end of array is reached without sum becoming negative
      return 0;
    }
    current_sum += array[index]; // Accumulate sum
  } while (current_sum >= 0);      // Continue as long as sum is non-negative

  return 1;                 // Return 1 if sum dropped below 0
}
