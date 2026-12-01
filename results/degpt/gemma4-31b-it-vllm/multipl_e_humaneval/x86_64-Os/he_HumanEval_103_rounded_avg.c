undefined4 * calculate_binary_average(undefined4 *result_struct, long start_val, long end_val)
{
  char binary_buffer[129];
  long bit_count;
  ulong average_val;
  undefined2 *binary_string;

  // Check if the range is invalid (start > end)
  if (end_val < start_val) {
    *result_struct = 2; // Set status/type to 2
    *(undefined8 *)(result_struct + 2) = 0xffffffffffffffff; // Set value to -1
  }
  else {
    // Calculate the average of param_2 and param_3
    average_val = (start_val + end_val) / 2;
    // Handle rounding for odd sums
    if ((start_val + end_val & 1U) != 0) {
      average_val += ((average_val & 1) != 0);
    }

    // Convert the resulting average (uVar2) to a binary string representation
    if (average_val == 0) {
      binary_buffer[1] = 0x30; // Store '0'
      bit_count = 1;
    }
    else {
      bit_count = 0;
      while (average_val > 0) {
        binary_buffer[bit_count + 1] = ((byte)average_val & 1) + 0x30; // Convert bit to '0' or '1'
        bit_count++;
        average_val >>= 1;
      }
    }

    // Allocate memory for the binary string plus prefix and null terminator
    binary_string = malloc(bit_count + 3);
    *binary_string = 0x6230; // Store prefix "0b" (little-endian)
    
    // Reverse the binary digits from the stack into the allocated buffer
    for (long i = 0; i < bit_count; i++) {
      *(char *)((long)binary_string + i + 2) = binary_buffer[bit_count - i];
    }
    
    *result_struct = 4; // Set status/type to 4
    *(undefined2 **)(result_struct + 6) = binary_string; // Store pointer to the binary string
    *(undefined1 *)((long)binary_string + bit_count + 2) = 0; // Null-terminate the string
  }
  return result_struct;
}
