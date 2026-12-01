void convert_to_binary_string(long input_value)
{
  undefined1 *buffer;
  uint bit_count;
  long temp_value;

  // Case 1: Input is zero
  if (input_value == 0) {
    undefined4 *small_buffer = malloc(6); // Allocate space for a small string/buffer
    if (small_buffer != (undefined4 *)0x0) {
      *small_buffer = 0x64306264;         // Initialize first 4 bytes (hex representation of characters)
      *(undefined2 *)(small_buffer + 1) = 0x62; // Initialize remaining bytes
    }
  }
  else {
    bit_count = 0;
    // Case 2: Input is negative
    if (input_value < 1) {
      buffer = malloc(5);
      if (buffer == (undefined1 *)0x0) return;
      *buffer = 100;                // Set first byte to 'd'
      buffer[1] = 0x62;             // Set second byte to 'b'
    }
    // Case 3: Input is positive
    else {
      temp_value = input_value;
      // Calculate number of bits/digits required for binary representation
      while (temp_value > 1) {
        bit_count++;
        temp_value /= 2;
      }
      // Allocate buffer based on calculated length plus overhead
      buffer = malloc((long)(bit_count + 6));
      if (buffer == (undefined1 *)0x0) return;
      
      *buffer = 100;                // Prefix with 'd'
      buffer[1] = 0x62;             // Prefix with 'b'
      
      if ((int)bit_count > -1) {
        // Convert param_1 to binary string and store in reverse order
        char *current_char = buffer + (long)bit_count + 2;
        do {
          *current_char = ((byte)input_value & 1) + 0x30; // Convert bit to ASCII '0' or '1'
          input_value /= 2;
          current_char--;
        } while (current_char != buffer + 1);
      }
      bit_count++;
    }
    // Append suffix 'db' and null terminator
    buffer[bit_count + 2] = 100;        // Suffix 'd'
    buffer[bit_count + 3] = 0x62;       // Suffix 'b'
    buffer[bit_count + 4] = 0;          // Null terminator
  }
}
