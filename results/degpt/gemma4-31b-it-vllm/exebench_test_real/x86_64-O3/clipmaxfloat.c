undefined8 clamp_array_max(float max_value, float *data_array, long array_length)
{
  // Iterate through the array of floats
  for (long i = 0; i < array_length; i++) {
    // Check if the provided value is smaller than the current element
    if (max_value < data_array[i]) {
      // Update the element with the smaller value (clamp/minimum operation)
      data_array[i] = max_value;
    }
  }
  return 0;
}
