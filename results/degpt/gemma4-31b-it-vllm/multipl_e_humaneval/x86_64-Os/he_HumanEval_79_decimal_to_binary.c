\*
undefined1 [16] format_binary_string(long param_1, undefined8 unused_2, undefined8 unused_3, undefined8 param_4)
{
  undefined4 *result_buffer;
  long bit_counter;
  int bit_length;
  undefined1 return_struct [16];

  if (input_value == 0) {
    // Handle case where input is 0: allocate space for "db0db\0"
    result_buffer = malloc(6);
    if (result_buffer) {
      *result_buffer = 0x64306264; // Store "db0d" in little-endian
      *(undefined2 *)(result_buffer + 1) = 0x62; // Store 'b'
    }
  }
  else {
    // Calculate number of bits required to represent param_1
    bit_length = 0;
    for (bit_counter = input_value; bit_counter > 0; bit_counter >>= 1) {
      bit_length++;
    }
    
    // Allocate memory for prefix "db", binary string, suffix "db", and null terminator
    result_buffer = malloc(bit_length + 5);
    if (result_buffer) {
      *(undefined2 *)result_buffer = 0x6264; // Store prefix "db"
      
      // Convert param_1 to a binary string representation
      for (bit_counter = bit_length - 1; bit_counter >= 0; bit_counter--) {
        *(byte *)((long)result_buffer + bit_counter + 2) = (input_value & 1) + 0x30; // Convert bit to '0' or '1'
        input_value /= 2;
      }
      
      // Append suffix "db" and null terminator
      *(undefined1 *)((long)result_buffer + bit_length + 2) = 100; // 'd'
      *(undefined1 *)((long)result_buffer + bit_length + 3) = 0x62; // 'b'
      *(undefined1 *)((long)result_buffer + bit_length + 4) = 0;    // '\0'
    }
  }
  
  // Pack the allocated pointer and param_4 into the return structure
  return_struct._0_8_ = result_buffer;
  return_struct._8_8_ = context_ptr;
  return return_struct;
}
*\ 
 

undefined1 [16] format_binary_string(long input_value, undefined8 unused_2, undefined8 unused_3, undefined8 context_ptr)
{
  undefined4 *result_buffer;
  long bit_counter;
  int bit_length;
  undefined1 return_struct [16];

  if (input_value == 0) {
    result_buffer = malloc(6);
    if (result_buffer) {
      *result_buffer = 0x64306264;
      *(undefined2 *)(result_buffer + 1) = 0x62;
    }
  }
  else {
    bit_length = 0;
    for (bit_counter = input_value; bit_counter > 0; bit_counter >>= 1) {
      bit_length++;
    }
    result_buffer = malloc(bit_length + 5);
    if (result_buffer) {
      *(undefined2 *)result_buffer = 0x6264;
      for (bit_counter = bit_length - 1; bit_counter >= 0; bit_counter--) {
        *(byte *)((long)result_buffer + bit_counter + 2) = (input_value & 1) + 0x30;
        input_value /= 2;
      }
      *(undefined1 *)((long)result_buffer + bit_length + 2) = 100;
      *(undefined1 *)((long)result_buffer + bit_length + 3) = 0x62;
      *(undefined1 *)((long)result_buffer + bit_length + 4) = 0;
    }
  }
  return_struct._0_8_ = result_buffer;
  return_struct._8_8_ = context_ptr;
  return return_struct;
}
