undefined8 clamp_minimum(long *data_array, long min_threshold, long array_length)
{
  // Iterate through the array of length param_3
  for (long i = 0; i < array_length; i++) {
    // Check if the current element is less than the minimum threshold (param_2)
    if (data_array[i] < min_threshold) {
      // Clamp the element to the minimum threshold
      data_array[i] = min_threshold;
    }
  }
  return 0;
}
