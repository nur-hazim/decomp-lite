undefined4 * decimal_to_binary_string(long value)
{
  undefined4 *result_buffer;
  int bit_length;
  long temp_value;
  char *current_char_ptr;

  // Handle case where input is 0: return "0dbb\0" (or similar constant string)
  if (value == 0) {
    result_buffer = malloc(6);
    if (result_buffer != (undefined4 *)0x0) {
      *result_buffer = 0x64306264; // Store initial bytes
      *(undefined2 *)(result_buffer + 1) = 0x62;
    }
    return result_buffer;
  }

  // Handle negative input
  if (value < 1) {
    result_buffer = malloc(5);
    if (result_buffer == (undefined4 *)0x0) return (undefined4 *)0x0;
    *(undefined2 *)result_buffer = 0x6264; // Store prefix
    bit_length = 0;
  }
  else {
    // Calculate number of bits required to represent param_1 (binary length)
    bit_length = 0;
    temp_value = value;
    do {
      temp_value = temp_value >> 1;
      bit_length++;
    } while (temp_value != 0);
    
    // Allocate memory for prefix, binary digits, and suffix
    result_buffer = malloc((long)(bit_length + 6));
    if (result_buffer == (undefined4 *)0x0) return (undefined4 *)0x0;
    
    *(undefined2 *)result_buffer = 0x6264; // Store prefix "db"
    
    // Convert decimal param_1 to binary string representation
    current_char_ptr = (char *)((long)result_buffer + bit_length + 2);
    do {
      *current_char_ptr = ((byte)value & 1) + 0x30; // Convert bit to ASCII '0' or '1'
      value = value / 2;
      current_char_ptr--;
    } while ((char *)((long)result_buffer + 1) != current_char_ptr);
  }

  // Append suffix characters (e.g., 'd', 'b', null terminator)
  *(undefined1 *)((long)result_buffer + bit_length + 3) = 100; // 'd'
  *(undefined1 *)((long)result_buffer + bit_length + 4) = 0x62; // 'b'
  *(undefined1 *)((long)result_buffer + bit_length + 5) = 0;    // '\0'
  
  return result_buffer;
}
