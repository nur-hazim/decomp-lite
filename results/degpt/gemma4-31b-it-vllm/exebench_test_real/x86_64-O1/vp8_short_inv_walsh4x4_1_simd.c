void fill_buffer_with_offset(short *source_val, undefined2 *dest_buffer)
{
  // Store the initial value from the source pointer
  short initial_value = *source_val;
  // Calculate the end address of the destination buffer (offset by 0x100)
  undefined2 *buffer_end = dest_buffer + 0x100;

  do {
    // Perform arithmetic operation and store result in current destination address
    *dest_buffer = (short)(initial_value + 3 >> 3);
    // Advance destination pointer by 0x10 bytes
    dest_buffer += 0x10;
  } while (dest_buffer != buffer_end); // Repeat until the end of the buffer is reached
}
