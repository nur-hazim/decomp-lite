void * number_to_transformed_string(ulong input_number, long rotation_offset)
{
  char digit_buffer[32];
  int num_digits;
  long digit_index;
  void *temp_str;
  void *result_str;
  long loop_idx;

  // Convert the number param_1 to a string representation in local_60
  if (input_number == 0) {
    digit_buffer[0] = '0';
    num_digits = 1;
  }
  else {
    // Handle negative numbers by taking absolute value
    if ((long)input_number < 0) {
      input_number = -input_number;
    }
    
    // Extract digits in reverse order
    digit_index = 0;
    do {
      digit_buffer[digit_index] = (input_number % 10) + '0';
      input_number /= 10;
      digit_index++;
    } while (input_number > 9);
    num_digits = (int)digit_index;

    // Reverse the string to restore correct digit order
    for (loop_idx = 0; loop_idx < num_digits / 2; loop_idx++) {
      char tmp = digit_buffer[loop_idx];
      digit_buffer[loop_idx] = digit_buffer[num_digits - 1 - loop_idx];
      digit_buffer[num_digits - 1 - loop_idx] = tmp;
    }
  }

  // Allocate memory and copy the numeric string to the heap
  temp_str = malloc((long)(num_digits + 1));
  for (digit_index = 0; digit_index < num_digits; digit_index++) {
    ((char *)temp_str)[digit_index] = digit_buffer[digit_index];
  }
  ((char *)temp_str)[num_digits] = 0;

  // Allocate memory for the transformed result string
  result_str = malloc((long)(num_digits + 1));
  if (num_digits < rotation_offset) {
    // If length is less than param_2, reverse the string
    for (loop_idx = 0; loop_idx < num_digits; loop_idx++) {
      ((char *)result_str)[loop_idx] = ((char *)temp_str)[num_digits - 1 - loop_idx];
    }
  }
  else {
    // Otherwise, perform a cyclic rotation of the string by param_2 positions
    rotation_offset %= num_digits;
    for (loop_idx = 0; loop_idx < rotation_offset; loop_idx++) {
      ((char *)result_str)[loop_idx] = ((char *)temp_str)[loop_idx + (num_digits - rotation_offset)];
    }
    for (loop_idx = 0; loop_idx < num_digits - rotation_offset; loop_idx++) {
      ((char *)result_str)[loop_idx + rotation_offset] = ((char *)temp_str)[loop_idx];
    }
  }
  ((char *)result_str)[num_digits] = 0;

  // Clean up temporary heap allocation and return the result
  free(temp_str);
  return result_str;
}
