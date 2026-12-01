void shift_and_scale_array(long data_ptr)
{
  // Cast the input parameter to a float pointer
  float *float_array = (float *)data_ptr;

  // Iterate through the array from index 1 to 7
  for (int index = 1; index < 8; index++) {
    // Shift elements left and multiply by the current index
    float_array[index - 1] = float_array[index] * (float)index;
  }

  // Set the final element of the array to 0.0
  float_array[7] = 0.0f;
}
