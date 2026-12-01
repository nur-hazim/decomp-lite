undefined4 *
convert_avg_to_binary_str(undefined4 *out_struct, long start_val, long end_val, undefined8 unused_param, undefined1 *binary_str)
{
  char temp_buffer[136];
  long average;
  int digit_count;
  char *buffer_ptr;
  char *dest_ptr;

  // Check if the range is invalid (start > end)
  if (end_val < start_val) {
    *out_struct = 2; // Set status/type to 2
    *(undefined8 *)(out_struct + 2) = -1;
    *(undefined8 *)(out_struct + 4) = 0;
    *(undefined1 **)(out_struct + 6) = binary_str;
    *(undefined8 *)(out_struct + 8) = 0;
    *(undefined8 *)(out_struct + 10) = 0;
    *(undefined8 *)(out_struct + 0xc) = 0;
    return out_struct;
  }

  // Calculate the average of the two parameters
  average = (start_val + end_val + 1) / 2;

  if (average == 0) {
    // Handle case where average is 0
    temp_buffer[0] = '0';
    digit_count = 1;
    binary_str = malloc(4); // Allocate space for "0b0\0"
  } else {
    digit_count = 0;
    // Convert the average value to a binary string representation
    do {
      temp_buffer[digit_count++] = (average % 2) + '0';
      average /= 2;
    } while (average > 1);
    temp_buffer[digit_count++] = (average % 2) + '0';
    binary_str = malloc(digit_count + 3); // Allocate space for "0b" + binary digits + null terminator
  }

  // Prefix the string with "0b" (0x30 = '0', 0x62 = 'b')
  binary_str[0] = 0x30;
  binary_str[1] = 0x62;
  buffer_ptr = &temp_buffer[digit_count];
  dest_ptr = &binary_str[2];
  
  // Reverse the binary digits from the temporary buffer into the allocated string
  do {
    *dest_ptr++ = *(--buffer_ptr);
  } while (buffer_ptr != temp_buffer);

  binary_str[digit_count + 2] = 0; // Null-terminate the string
  
  // Update the output structure with the result
  *out_struct = 4; // Set status/type to 4
  *(undefined8 *)(out_struct + 2) = -1;
  *(undefined8 *)(out_struct + 4) = 0;
  *(undefined1 **)(out_struct + 6) = binary_str; // Store the binary string pointer
  *(undefined8 *)(out_struct + 8) = 0;
  *(undefined8 *)(out_struct + 10) = 0;
  *(undefined8 *)(out_struct + 0xc) = 0;

  return out_struct;
}
