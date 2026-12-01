undefined4 * calculate_signed_absolute_sum(undefined4 *result_struct, long *input_array, long array_length)
{
  long final_sum = 0;
  undefined4 status_code = 0;

  // Check if the input array length is non-zero
  if (array_length != 0) {
    long absolute_sum = 0;
    long sign_multiplier = 1;
    long *array_end = input_array + array_length; // Calculate end pointer of the array

    do {
      long current_element = *input_array++;
      // Accumulate the absolute sum of the elements
      absolute_sum += (current_element < 0) ? -current_element : current_element;
      
      // If any element is 0, set the sign multiplier to 0
      if (current_element < 1 && current_element > -1) {
        sign_multiplier = 0;
      }
    } while (input_array != array_end);

    // Calculate final signed sum and set status flag
    final_sum = sign_multiplier * absolute_sum;
    status_code = 2;
  }

  // Initialize output structure/buffer
  *result_struct = status_code;                         // Set status/type field
  *(long *)(result_struct + 2) = final_sum;           // Store the calculated sum
  *(undefined8 *)(result_struct + 4) = 0;         // Zero out remaining fields
  *(undefined8 *)(result_struct + 6) = 0;
  *(undefined8 *)(result_struct + 8) = 0;
  *(undefined8 *)(result_struct + 10) = 0;
  *(undefined8 *)(result_struct + 0xc) = 0;

  return result_struct;
}
