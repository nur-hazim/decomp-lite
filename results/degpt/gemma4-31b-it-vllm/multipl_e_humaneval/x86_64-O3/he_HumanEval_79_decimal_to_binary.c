undefined4 * convert_to_binary_string(long input_value)
{
  undefined4 *result_buffer;
  int binary_length;
  long temp_value;
  char *current_char_ptr;

  // Handle case where input is 0: return a default string "db0db\0"
  if (input_value == 0) {
    result_buffer = malloc(6);
    if (result_buffer != (undefined4 *)0x0) {
      *result_buffer = 0x64306264; // "db0d" in little-endian
      *(undefined2 *)(result_buffer + 1) = 0x62; // 'b'
    }
    return result_buffer;
  }

  // Handle negative input
  if (input_value < 1) {
    result_buffer = malloc(5);
    if (result_buffer == (undefined4 *)0x0) return (undefined4 *)0x0;
    *(undefined2 *)result_buffer = 0x6264; // "db"
    binary_length = 0;
  }
  else {
    binary_length = 0;
    temp_value = input_value;
    // Calculate the number of bits required to represent the number (binary length)
    do {
      temp_value = temp_value >> 1;
      binary_length++;
    } while (temp_value != 0);
    
    // Allocate memory for prefix "db", binary digits, and suffix "db\0"
    result_buffer = malloc((long)(binary_length + 6));
    if (result_buffer == (undefined4 *)0x0) return (undefined4 *)0x0;
    *(undefined2 *)result_buffer = 0x6264; // Prefix "db"
    
    // Convert the number to a binary string representation
    current_char_ptr = (char *)((long)result_buffer + binary_length + 2);
    do {
      *current_char_ptr = ((byte)input_value & 1) + 0x30; // Convert bit to ASCII '0' or '1'
      input_value = input_value / 2;
      current_char_ptr--;
    } while ((char *)((long)result_buffer + 1) != current_char_ptr);
  }

  // Append suffix "db\0" to the end of the generated string
  *(undefined1 *)((long)result_buffer + binary_length + 3) = 100; // 'd'
  *(undefined1 *)((long)result_buffer + binary_length + 4) = 0x62; // 'b'
  *(undefined1 *)((long)result_buffer + binary_length + 5) = 0;    // Null terminator
  return result_buffer;
}
