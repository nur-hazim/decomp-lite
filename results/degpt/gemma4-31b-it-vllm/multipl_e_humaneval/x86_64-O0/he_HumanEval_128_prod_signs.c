undefined8 * calculate_signed_sum(undefined8 *result_buffer, long input_array, ulong array_length)
{
  long abs_sum;
  long overall_sign;
  ulong index;

  // If input array length is 0, zero out the result buffer
  if (array_length == 0) {
    for (index = 0; index < 7; index++) {
      result_buffer[index] = 0;
    }
  }
  else {
    abs_sum = 0;
    overall_sign = 1;
    // Iterate through the input array to calculate absolute sum and track sign
    for (index = 0; index < array_length; index++) {
      long current_value = *(long *)(input_array + index * 8);
      
      // Accumulate absolute value of the current element
      abs_sum += (current_value < 0) ? -current_value : current_value;
      
      // Determine the overall sign based on the presence of zeros or negative numbers
      if (current_value < 1) {
        if (current_value < 0) {
          overall_sign = -overall_sign; // Flip sign for negative values
        }
        else {
          overall_sign = 0;     // Set sign to 0 if a zero is encountered
        }
      }
    }
    
    undefined8 status_flag;
    status_flag._0_4_ = 2;      // Set a status or type flag in the first element
    *result_buffer = status_flag;
    
    // Store the calculated signed sum in the second element
    result_buffer[1] = (undefined8)(abs_sum * overall_sign);
    
    // Zero out the remaining buffer elements
    result_buffer[2] = 0;
    result_buffer[3] = 0;
    result_buffer[4] = 0;
    result_buffer[5] = 0;
    result_buffer[6] = 0;
  }
  return result_buffer;
}
