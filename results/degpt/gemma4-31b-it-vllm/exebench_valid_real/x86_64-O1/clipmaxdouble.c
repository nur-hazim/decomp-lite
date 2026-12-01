undefined8 clamp_array_max(double max_threshold, double *data_array, long array_length)
{
  // Iterate through the array of doubles
  for (long index = 0; index < array_length; index++) {
    // If the target value is smaller than the current element
    if (max_threshold < data_array[index]) {
      // Update the element to the smaller value (clamp/minimum)
      data_array[index] = max_threshold;
    }
  }
  return 0;
}
