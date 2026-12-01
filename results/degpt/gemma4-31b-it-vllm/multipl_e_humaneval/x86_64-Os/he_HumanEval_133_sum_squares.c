calculate_sum_of_squares(long param_1, long param_2, undefined8 unused_param, undefined8 extra_value)
{
  long sum_squares = 0; // Accumulator for the sum of squares
  undefined1 result_buffer [16]; // Buffer to hold the return structure

  // Iterate through the array of doubles
  for (long index = 0; index != array_length; index++) {
    // Access double at current index, round up to the nearest integer
    double rounded_value = ceil(*(double *)(data_array + index * 8));
    // Square the rounded value and add to the total sum
    sum_squares += (long)rounded_value * (long)rounded_value;
  }

  // Pack the calculated sum into the first 8 bytes of the return buffer
  result_buffer._0_8_ = sum_squares;
  // Pack the original param_4 into the remaining 8 bytes of the return buffer
  result_buffer._8_8_ = extra_value;
  
  return result_buffer;
}
