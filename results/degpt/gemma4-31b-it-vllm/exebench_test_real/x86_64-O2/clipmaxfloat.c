undefined8 clamp_array_max(float max_threshold, float *data_array, long array_length)
{
  // Iterate through the array of floats
  for (long i = 0; i < array_length; i++) {
    // Check if the target value is smaller than the current element
    if (max_threshold < data_array[i]) {
      // Update the element to the smaller value (clamping/minimum update)
      data_array[i] = max_threshold;
    }
  }
  return 0;
}
