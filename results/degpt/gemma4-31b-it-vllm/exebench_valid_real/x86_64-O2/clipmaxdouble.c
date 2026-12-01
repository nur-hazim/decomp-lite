undefined8 clamp_max_values(double max_threshold, double *data_array, long array_length)
{
  // Iterate through the array of doubles
  for (long i = 0; i < array_length; i++) {
    // If the target value is smaller than the current element
    if (max_threshold < data_array[i]) {
      // Update the element with the smaller value
      data_array[i] = max_threshold;
    }
  }
  return 0;
}
