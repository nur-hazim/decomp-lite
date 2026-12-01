undefined8 clamp_max_values(double threshold, double *data_array, long array_length)
{
  // Iterate through the array of doubles
  for (long i = 0; i < array_length; i++) {
    // If the target value is smaller than the current element
    if (threshold < data_array[i]) {
      // Update the element with the smaller value
      data_array[i] = threshold;
    }
  }
  return 0;
}
