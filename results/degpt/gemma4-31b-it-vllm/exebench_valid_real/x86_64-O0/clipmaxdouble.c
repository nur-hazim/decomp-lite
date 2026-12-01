undefined8 update_min_values(double target_value, long data_array, long array_length)
{
  // Iterate through the array of doubles
  for (long index = 0; index < array_length; index++) {
    // Check if the current element is greater than the target value
    if (target_value < *(double *)(data_array + index * 8)) {
      // Update the element with the smaller target value
      *(double *)(data_array + index * 8) = target_value;
    }
  }
  return 0;
}
