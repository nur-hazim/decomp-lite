undefined4 * to_binary_string(ulong value)
{
  undefined4 *buffer;
  int bit_count;
  ulong temp_val;
  
  if (value == 0) {
    // Handle case where input is 0: allocate space for a default string
    buffer = malloc(6);
    if (buffer) {
      // Initialize buffer with specific hex values (likely "db0d" or similar)
      *buffer = 0x64306264;
      *(undefined2 *)(buffer + 1) = 0x62;
    }
  }
  else {
    bit_count = 0;
    // Calculate the number of bits required to represent param_1 (log2)
    for (temp_val = value; temp_val > 0; temp_val /= 2) {
      bit_count++;
    }
    
    // Allocate memory for the binary string representation plus overhead/null terminator
    buffer = malloc(bit_count + 5);
    if (buffer) {
      // Set prefix characters (e.g., 'd', 'b')
      *(undefined1 *)buffer = 100; // 'd'
      *(undefined1 *)((long)buffer + 1) = 0x62; // 'b'
      
      // Convert the number to a binary string ('0' or '1') and store it in the buffer
      for (int i = bit_count - 1; i >= 0; i--) {
        *(undefined1 *)((long)buffer + i + 2) = (value & 1) ? 0x31 : 0x30; // '1' or '0'
        value /= 2;
      }
      
      // Set suffix characters and null terminator
      *(undefined1 *)((long)buffer + bit_count + 2) = 100; // 'd'
      *(undefined1 *)((long)buffer + bit_count + 3) = 0x62; // 'b'
      *(undefined1 *)((long)buffer + bit_count + 4) = 0;    // Null terminator
    }
  }
  return buffer;
}
