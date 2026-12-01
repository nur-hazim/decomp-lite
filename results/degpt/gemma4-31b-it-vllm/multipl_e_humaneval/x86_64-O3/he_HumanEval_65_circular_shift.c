char * rotate_number_string(ulong number, long rotation_offset)
{
  char digit_buffer[32];
  char *numeric_str;
  char *result_str;
  int string_length = 0;
  ulong temp_val = number;

  // Convert the unsigned long integer to a string representation
  if (number == 0) {
    string_length = 1;
    digit_buffer[0] = '0';
  } else {
    // Extract digits in reverse order
    while (temp_val > 0) {
      digit_buffer[string_length++] = (temp_val % 10) + '0';
      temp_val /= 10;
    }
    // Reverse the digits in the buffer to get the correct order
    for (int i = 0; i < string_length / 2; i++) {
      char tmp = digit_buffer[i];
      digit_buffer[i] = digit_buffer[string_length - 1 - i];
      digit_buffer[string_length - 1 - i] = tmp;
    }
  }

  // Allocate memory and copy the numeric string to str_fwd
  numeric_str = malloc(string_length + 1);
  if (!numeric_str) return NULL;
  
  for (int i = 0; i < string_length; i++) {
    numeric_str[i] = digit_buffer[i];
  }
  numeric_str[string_length] = '\0';

  // Allocate memory for the resulting rotated/reversed string
  result_str = malloc(string_length + 1);
  if (!result_str) {
    free(numeric_str);
    return NULL;
  }

  // Perform string manipulation based on param_2
  if (string_length < rotation_offset) {
    // If param_2 exceeds length, simply reverse the string
    for (int i = 0; i < string_length; i++) {
      result_str[i] = numeric_str[string_length - 1 - i];
    }
  } else {
    // Perform a right-rotation of the string by (param_2 % len) positions
    long shift_amount = rotation_offset % string_length;
    int split_index = string_length - shift_amount;
    
    // Copy the suffix (the part that wraps around to the front)
    for (int i = 0; i < shift_amount; i++) {
      result_str[i] = numeric_str[split_index + i];
    }
    // Copy the prefix (the part that shifts to the right)
    for (int i = 0; i < split_index; i++) {
      result_str[shift_amount + i] = numeric_str[i];
    }
  }
  result_str[string_length] = '\0';

  // Clean up temporary buffer and return the result
  free(numeric_str);
  return result_str;
}
