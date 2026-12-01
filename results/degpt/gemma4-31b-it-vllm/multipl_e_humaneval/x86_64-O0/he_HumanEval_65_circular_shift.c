void * transform_number_to_string(ulong input_value, long shift_amount)
{
  char digit_buffer[40];
  int string_len = 0;
  ulong abs_value = input_value;
  void *numeric_str;
  void *result_str;

  // Handle negative input by taking the absolute value
  if (-1 < (long)-input_value) {
    abs_value = -input_value;
  }

  // Convert the number to a string representation in reverse order
  if (abs_value == 0) {
    string_len = 1;
    digit_buffer[0] = '0';
  } else {
    while (abs_value != 0) {
      digit_buffer[string_len++] = (char)(abs_value % 10) + '0';
      abs_value /= 10;
    }
    // Reverse the string to restore correct digit order
    for (int i = 0; i < string_len / 2; i++) {
      char tmp = digit_buffer[i];
      digit_buffer[i] = digit_buffer[string_len - 1 - i];
      digit_buffer[string_len - 1 - i] = tmp;
    }
  }

  // Allocate memory and copy the numeric string to the heap
  numeric_str = malloc(string_len + 1);
  for (int i = 0; i < string_len; i++) {
    ((char *)numeric_str)[i] = digit_buffer[i];
  }
  ((char *)numeric_str)[string_len] = 0;

  // Allocate memory for the transformed result string
  result_str = malloc(string_len + 1);
  if (string_len < shift_amount) {
    // If length is less than param_2, reverse the string
    for (int i = 0; i < string_len; i++) {
      ((char *)result_str)[i] = ((char *)numeric_str)[string_len - 1 - i];
    }
  } else {
    // Otherwise, perform a cyclic shift (rotation) based on param_2
    int rotation_offset = (int)(shift_amount % string_len);
    for (int i = 0; i < rotation_offset; i++) {
      ((char *)result_str)[i] = ((char *)numeric_str)[i + (string_len - rotation_offset)];
    }
    for (int i = 0; i < string_len - rotation_offset; i++) {
      ((char *)result_str)[i + rotation_offset] = ((char *)numeric_str)[i];
    }
  }
  ((char *)result_str)[string_len] = 0;

  // Clean up temporary buffer and return the result
  free(numeric_str);
  return result_str;
}
