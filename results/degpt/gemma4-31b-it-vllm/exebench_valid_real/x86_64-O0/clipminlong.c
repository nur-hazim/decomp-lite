undefined8 clamp_min_values(long data_array, long min_threshold, long array_length)
{
  // Iterate through the array of 64-bit integers
  for (long index = 0; index < array_length; index++) {
    // Check if the current element is less than the threshold value (param_2)
    if (*(long *)(data_array + index * 8) < min_threshold) {
      // Clamp the element to the minimum value of param_2
      *(long *)(data_array + index * 8) = min_threshold;
    }
  }
  return 0;
}
