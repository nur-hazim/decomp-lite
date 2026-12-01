undefined8 clamp_minimum(long *data_array, long min_threshold, long array_length)
{
  // Iterate through the array until the specified length is reached
  for (long i = 0; i < array_length; i++) {
    // Check if the current element is less than the minimum threshold
    if (data_array[i] < min_threshold) {
      // Clamp the element to the minimum threshold value
      data_array[i] = min_threshold;
    }
  }
  return 0;
}
