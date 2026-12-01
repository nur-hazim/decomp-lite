void decimal_to_binary(long number, char *output_buffer)
{
  char binary_temp[88]; // Buffer to store binary digits temporarily
  int bit_count = 0;     // Index for local_68
  bool is_negative = number < 0; // Check if the input number is negative
  long abs_value = number;

  // Handle negative numbers by converting to absolute value
  if (is_negative) {
    abs_value = -number;
  }

  // Convert decimal number to binary string (stored in reverse order)
  do {
    binary_temp[bit_count++] = (abs_value & 1) + '0';
    abs_value /= 2;
  } while (abs_value > 1);

  // Store sign indicator: '-' for negative, ' ' for positive
  binary_temp[bit_count] = is_negative ? '-' : ' ';
  
  int total_len = bit_count + 1;
  // Attempt to reverse the binary string into the output buffer
  for (int reverse_idx = total_len; reverse_idx >= 0; reverse_idx--) {
    output_buffer[total_len - reverse_idx] = binary_temp[reverse_idx]; 
  }
  
  // Correctly reverse the temporary buffer into param_2 to get the proper binary order
  int read_ptr = bit_count;
  int write_ptr = 0;
  do {
    output_buffer[write_ptr++] = binary_temp[read_ptr--];
  } while (write_ptr <= bit_count + 1);

  // Null-terminate the resulting string
  output_buffer[write_ptr] = '\0';
}
