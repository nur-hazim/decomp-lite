void fill_buffer_with_calculated_values(short *source_value, undefined2 *dest_buffer)
{
  // Store the initial value from the source pointer
  short initial_val = *source_value;
  // Calculate the end address of the destination buffer (offset by 0x100)
  undefined2 *buffer_end = dest_buffer + 0x100;

  do {
    // Perform calculation and assign result to current destination pointer
    *dest_buffer = (short)(initial_val + 3 >> 3);
    // Advance destination pointer by 16 bytes (0x10)
    dest_buffer += 0x10;
  } while (dest_buffer != buffer_end); // Repeat until the end of the buffer is reached
}
