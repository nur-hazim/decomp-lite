undefined4 * calculate_signed_absolute_sum(undefined4 *result_struct, long *input_array, long array_length)
{
  long absolute_sum = 0;
  long overall_sign = 1;
  undefined4 return_status;

  // Check if the input array length is zero
  if (array_length == 0) {
    return_status = 0; // Return status for empty input
  }
  else {
    long *array_end = input_array + array_length; // Calculate end pointer of the array
    do {
      long current_value = *input_array++; // Fetch current value and increment pointer
      
      // Accumulate the absolute value of the elements
      absolute_sum += (current_value < 0) ? -current_value : current_value;
      
      // Update the sign multiplier: 0 if any element is 0, flip sign if negative
      if (current_value < 1) {
        overall_sign = (current_value == 0) ? 0 : -overall_sign;
      }
    } while (input_array != array_end);
    
    absolute_sum *= overall_sign; // Apply the final calculated sign to the sum
    return_status = 2;  // Return status for successful processing
  }

  // Store the status in the first field of the output structure
  *result_struct = return_status;
  
  // Store the calculated sum in the third field (offset by 2 undefined4)
  *(long *)(result_struct + 2) = absolute_sum;
  
  // Zero out the remaining 20 bytes of the output structure
  memset(result_struct + 4, 0, 0x14);

  return result_struct;
}
