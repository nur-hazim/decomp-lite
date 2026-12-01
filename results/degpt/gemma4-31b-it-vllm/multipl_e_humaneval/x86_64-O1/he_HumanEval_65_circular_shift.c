undefined1 * rotate_number_string(ulong input_number, long shift_amount)
{
  char digit_buffer[40];
  undefined1 *temp_str;
  undefined1 *result_str;
  ulong abs_val;
  int str_len;
  size_t alloc_size;
  long index;

  // Get absolute value of param_1
  abs_val = (input_number < 0) ? -input_number : input_number;
  
  // Convert number to string representation in local buffer
  if (abs_val == 0) {
    digit_buffer[0] = '0';
    str_len = 1;
  } else {
    str_len = 0;
    // Extract digits in reverse order
    while (abs_val > 0 || str_len == 0) {
      digit_buffer[str_len++] = (abs_val % 10) + '0';
      abs_val /= 10;
      if (abs_val == 0) break;
    }
    // Reverse the string to correct the digit order
    for (int i = 0; i < str_len / 2; i++) {
      char tmp = digit_buffer[i];
      digit_buffer[i] = digit_buffer[str_len - 1 - i];
      digit_buffer[str_len - 1 - i] = tmp;
    }
  }

  // Allocate memory for the string representation
  alloc_size = (size_t)(str_len + 1);
  temp_str = malloc(alloc_size);
  
  // Copy local buffer to heap-allocated memory and null-terminate
  index = 0;
  do {
    temp_str[index] = digit_buffer[index];
    index++;
  } while (index != str_len);
  temp_str[index] = 0;

  // Allocate memory for the final rotated/transformed string
  result_str = malloc(alloc_size);
  if (shift_amount <= str_len) {
    // Perform a left circular shift (rotation) based on param_2
    int iVar6 = (int)(shift_amount % str_len);
    if (iVar6 < 1) {
      // No rotation needed
      for (index = 0; index < str_len; index++) {
        result_str[index + iVar6] = temp_str[index];
      }
    } else {
      // Move the suffix to the front
      for (index = 0; index < iVar6; index++) {
        result_str[index] = temp_str[index + (str_len - iVar6)];
      }
      // Move the prefix to the back
      int remaining = str_len - iVar6;
      for (index = 0; index < remaining; index++) {
        result_str[index + iVar6] = temp_str[index];
      }
    }
    result_str[str_len] = 0;
  } else {
    // If param_2 > length, reverse the string
    for (index = 0; index <= str_len; index++) {
      result_str[index] = temp_str[str_len - index];
    }
  }

  // Clean up temporary buffer and return result
  free(temp_str);
  return result_str;
}
