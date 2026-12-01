undefined4 *
convert_midpoint_to_binary(undefined4 *status_struct, long min_val, long max_val, undefined8 unused_param, undefined2 *out_binary_str)
{
  char binary_buffer[136]; // Buffer to store binary representation
  char *buffer_ptr = binary_buffer;
  int binary_len = 0;      // Counter for binary digits
  long alloc_size;         // Total length for allocation
  ulong midpoint;
  undefined2 *result_ptr;
  char *dest_ptr;

  // Check if range is invalid
  if (max_val < min_val) {
    *status_struct = 2; // Set error/status code 2
  } else {
    // Calculate average/midpoint of the two parameters
    midpoint = (min_val + max_val) / 2;
    
    // Handle parity and rounding for the midpoint
    if ((min_val + max_val & 1U) == 0) {
      if (midpoint == 0) {
        binary_buffer[0] = '0';
        binary_len = 1;
        alloc_size = 3;
      } else {
        goto LAB_00101248;
      }
    } else {
      // Round up if odd
      if ((midpoint & 1) != 0) midpoint++;
      if (midpoint == 0) {
        binary_buffer[0] = '0';
        binary_len = 1;
        alloc_size = 3;
      } else {
        LAB_00101248:
        binary_len = 0;
        if (midpoint > 0) {
          // Convert the midpoint value to a binary string (ASCII '0' and '1')
          do {
            *buffer_ptr++ = ((byte)midpoint & 1) + 0x30;
            midpoint >>= 1;
            binary_len++;
          } while (midpoint != 0);
          alloc_size = binary_len + 3;
        } else {
          alloc_size = 2;
          binary_len = 0; 
        }
      }
    }

    // Allocate memory for the formatted binary string
    result_ptr = malloc(alloc_size + 1);
    *result_ptr = 0x6230; // Write magic header/constant
    dest_ptr = (char *)(result_ptr + 1);
    
    // Copy binary string from temporary buffer to allocated memory
    for (int i = 0; i < binary_len; i++) {
      *dest_ptr++ = binary_buffer[i];
    }
    
    // Null-terminate the allocated string
    *(undefined1 *)((long)result_ptr + alloc_size) = 0;
    *status_struct = 4; // Set success/status code 4
    out_binary_str = result_ptr;
  }

  // Initialize the structure pointed to by param_1
  *(undefined8 *)(status_struct + 2) = 0xffffffffffffffff; // Set field to -1
  *(undefined8 *)(status_struct + 4) = 0;                 // Clear field
  *(undefined2 **)(status_struct + 6) = out_binary_str;          // Store pointer to allocated string
  *(undefined8 *)(status_struct + 8) = 0;                 // Clear field
  *(undefined8 *)(status_struct + 10) = 0;                // Clear field
  *(undefined8 *)(status_struct + 0xc) = 0;               // Clear field

  return status_struct;
}
