void fill_buffer_with_scaled_value(short *source_value, undefined2 *dest_buffer)
{
  // Store the initial value from the source pointer
  short initial_val = *source_value;
  // Calculate the end address of the destination buffer (offset by 0x100)
  undefined2 *buffer_end = dest_buffer + 0x100;

  do {
    // Perform calculation: (value + 3) shifted right by 3, then store in current buffer position
    *dest_buffer = (short)(initial_val + 3 >> 3);
    // Advance the buffer pointer by 0x10 bytes
    dest_buffer += 0x10;
  } while (dest_buffer != buffer_end); // Repeat until the end of the buffer is reached
}
