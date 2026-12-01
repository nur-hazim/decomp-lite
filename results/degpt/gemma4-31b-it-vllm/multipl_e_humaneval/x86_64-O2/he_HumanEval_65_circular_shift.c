char * rotate_number_string(ulong number, long shift_amount)
{
  char digit_buffer[64];
  char *num_str;
  char *rotated_str;
  ulong abs_val;
  uint num_len = 0;
  long cast_len;

  // Convert numeric param_1 to a string representation in buf
  if (number == 0) {
    digit_buffer[0] = '0';
    num_len = 1;
  } else {
    // Handle absolute value for digit extraction
    abs_val = (number > 0) ? number : -number;
    do {
      digit_buffer[num_len++] = (abs_val % 10) + '0'; // Extract digits in reverse order
      abs_val /= 10;
    } while (abs_val >= 10);

    // Reverse the buffer to restore correct digit order
    for (uint i = 0; i < num_len / 2; i++) {
      char tmp = digit_buffer[i];
      digit_buffer[i] = digit_buffer[num_len - 1 - i];
      digit_buffer[num_len - 1 - i] = tmp;
    }
  }

  // Allocate and copy the numeric string to the heap
  cast_len = (long)num_len;
  num_str = malloc(num_len + 1);
  memcpy(num_str, digit_buffer, num_len);
  num_str[num_len] = '\0';

  // Perform a cyclic shift/rotation of the string based on param_2
  rotated_str = malloc(num_len + 1);
  if (cast_len < shift_amount) {
    // If param_2 exceeds length, reverse the string
    for (uint i = 0; i < num_len; i++) {
      rotated_str[i] = num_str[num_len - 1 - i];
    }
  } else {
    // Calculate rotation offset
    uint rem = (uint)(shift_amount % cast_len);
    uint quot = num_len - rem;
    if (rem > 0) {
      // Move the suffix to the front
      memcpy(rotated_str, num_str + quot, rem);
    }
    if (quot > 0) {
      // Move the prefix to the back
      memcpy(rotated_str + rem, num_str, quot);
    }
  }
  rotated_str[cast_len] = '\0';

  free(num_str);
  return rotated_str;
}
