undefined4 * calculate_signed_sum(undefined4 *result_struct, long *input_array, long array_length)
{
  long absolute_sum = 0;
  long final_sign = 1;
  undefined4 status_code;

  // Check if the input array length is zero
  if (array_length == 0) {
    status_code = 0; // Status: Empty input
  }
  else {
    long *array_end = input_array + array_length; // Calculate end pointer of the array
    do {
      long current_value = *input_array++; // Fetch current value and increment pointer
      
      // Accumulate absolute value of the current element
      absolute_sum += (current_value < 0) ? -current_value : current_value;
      
      // Update sign: 0 if any element is 0, otherwise flip sign for negative values
      if (current_value < 1) {
        final_sign = (current_value == 0) ? 0 : -final_sign;
      }
    } while (input_array != array_end);
    
    absolute_sum *= final_sign; // Apply the final calculated sign to the sum
    status_code = 2;  // Status: Success/Processed
  }

  // Store results and clear the output structure (param_1)
  *result_struct = status_code;                      // Set status code
  *(long *)(result_struct + 2) = absolute_sum;           // Store the calculated sum
  *(undefined8 *)(result_struct + 4) = 0;       // Zero out remaining structure fields
  *(undefined8 *)(result_struct + 6) = 0;
  *(undefined8 *)(result_struct + 8) = 0;
  *(undefined8 *)(result_struct + 10) = 0;
  *(undefined8 *)(result_struct + 0xc) = 0;

  return result_struct;
}
