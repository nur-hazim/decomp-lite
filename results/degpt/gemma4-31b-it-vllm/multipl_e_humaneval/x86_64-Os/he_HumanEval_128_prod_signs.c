undefined4 * calculate_signed_sum(undefined4 *output_buffer, long input_array, long element_count)
{
  // If the count (param_3) is zero, initialize the output buffer to zero
  if (element_count == 0) {
    for (int i = 0; i < 0xe; i++) {
      output_buffer[i] = 0;
    }
  }
  else {
    long absolute_sum = 0;
    long overall_sign = 1;
    
    // Iterate through the input array located at param_2
    for (long i = 0; i < element_count; i++) {
      long current_value = *(long *)(input_array + i * 8);
      
      // Accumulate the absolute value of the current element
      absolute_sum += (current_value < 0) ? -current_value : current_value;
      
      // Determine the overall sign based on the current element
      if (current_value < 0) {
        if (current_value == 0) overall_sign = 0;
        else overall_sign = -overall_sign;
      } else if (current_value == 0) {
        overall_sign = 0;
      }
      
      // Additional sign check for values less than 1
      if (current_value < 1) {
        if (current_value == 0) overall_sign = 0;
        else overall_sign = -overall_sign;
      }
    }
    
    // Store a type/status identifier (2) in the first element
    *output_buffer = 2;
    // Store the calculated signed sum in the third element (offset by 2)
    *(long *)(output_buffer + 2) = overall_sign * absolute_sum;
  }
  return output_buffer;
}
