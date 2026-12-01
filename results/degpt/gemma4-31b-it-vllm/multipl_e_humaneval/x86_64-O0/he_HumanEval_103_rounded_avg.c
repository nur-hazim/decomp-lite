undefined8 * convert_midpoint_to_binary(undefined8 *out_status, long lower_bound, long upper_bound)
{
  char binary_buffer[136]; // Buffer to store binary digits
  int binary_len;        // Length of the binary string
  ulong midpoint;      // Calculated midpoint/value
  undefined1 *result_str;   // Pointer for the allocated result string

  // Check if the range is invalid (lower bound greater than upper bound)
  if (upper_bound < lower_bound) {
    *out_status = (undefined8)2;           // Set status to error/invalid
    out_status[1] = 0xffffffffffffffff;
  }
  else {
    // Calculate the average of the two parameters
    midpoint = (upper_bound + lower_bound) / 2;
    
    // If the sum is odd, ensure the result is rounded up to the nearest even number
    if ((upper_bound + lower_bound) & 1) {
      if (midpoint & 1) {
        midpoint++;
      }
    }

    binary_len = 0;
    // Handle the case where the value is zero
    if (midpoint == 0) {
      binary_buffer[0] = '0';
      binary_len = 1;
    }
    else {
      // Convert the number to binary representation (stored in reverse order)
      for (ulong temp = midpoint; temp > 0; temp /= 2) {
        binary_buffer[binary_len++] = (temp & 1) + '0';
      }
    }

    // Allocate memory for the string: "0b" prefix + binary digits + null terminator
    result_str = malloc((long)(binary_len + 3));
    result_str[0] = 0x30; // '0'
    result_str[1] = 0x62; // 'b'
    
    // Copy binary digits from the stack buffer in correct order (reverse of storage)
    for (int i = 0; i < binary_len; i++) {
      result_str[i + 2] = binary_buffer[binary_len - 1 - i];
    }
    result_str[binary_len + 2] = 0; // Null terminator

    *out_status = (undefined8)4;   // Set status to success
    out_status[3] = result_str;        // Store the pointer to the binary string
  }

  return out_status;
}
