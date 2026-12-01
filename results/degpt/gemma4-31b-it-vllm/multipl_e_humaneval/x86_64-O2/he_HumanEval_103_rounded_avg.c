undefined4 *
convert_avg_to_binary_string(undefined4 *status_struct, long min_val, long max_val, undefined8 unused_param, undefined2 *out_binary_str)
{
  char binary_buffer[136]; // Buffer to store binary string representation
  char *buffer_ptr = binary_buffer;
  int binary_len = 0;      // Counter for binary digits
  long alloc_size;         // Total length for allocation
  ulong avg_val;
  undefined2 *result_ptr;
  char *dest_ptr;

  // Check if range is invalid
  if (max_val < min_val) {
    *status_struct = 2; // Set error/status code 2
  } else {
    // Calculate average of the two parameters
    avg_val = (min_val + max_val) / 2;
    
    // Handle parity/rounding for the average
    if ((min_val + max_val & 1U) == 0) {
      if (avg_val == 0) {
        binary_buffer[0] = '0';
        binary_len = 1;
        alloc_size = 3;
      } else {
        goto LAB_00101248;
      }
    } else {
      // Round up if odd
      if ((avg_val & 1) != 0) avg_val++;
      if (avg_val == 0) {
        binary_buffer[0] = '0';
        binary_len = 1;
        alloc_size = 3;
      } else {
        LAB_00101248:
        // Convert uVar3 to a binary string (ASCII '0' and '1')
        do {
          *buffer_ptr++ = ((byte)avg_val & 1) + 0x30;
          avg_val >>= 1;
          binary_len++;
        } while (avg_val != 0);
        alloc_size = binary_len + 3;
      }
    }

    // Allocate memory for the result string
    result_ptr = malloc(alloc_size + 1);
    *result_ptr = 0x6230; // Write header/magic bytes
    dest_ptr = (char *)(result_ptr + 1);
    
    // Copy binary string from local buffer to allocated memory
    for (int i = 0; i < binary_len; i++) {
      *dest_ptr++ = binary_buffer[i];
    }
    
    // Null-terminate the allocated string
    *(undefined1 *)((long)result_ptr + alloc_size) = 0;
    *status_struct = 4; // Set success/status code 4
    out_binary_str = result_ptr;
  }

  // Initialize the structure pointed to by param_1
  *(undefined8 *)(status_struct + 2) = 0xffffffffffffffff;
  *(undefined8 *)(status_struct + 4) = 0;
  *(undefined2 **)(status_struct + 6) = out_binary_str; // Store pointer to the binary string
  *(undefined8 *)(status_struct + 8) = 0;
  *(undefined8 *)(status_struct + 10) = 0;
  *(undefined8 *)(status_struct + 0xc) = 0;

  return status_struct;
}
