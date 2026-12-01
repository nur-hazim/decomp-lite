void fill_buffer_with_pattern(short *source_data, undefined2 *dest_buffer)
{
  // Calculate a value based on the first element of param_1 (offset by 3, shifted right by 3)
  undefined2 pattern_value = (undefined2)(*source_data + 3 >> 3);
  undefined2 *current_ptr = dest_buffer;

  // Loop to populate the buffer at param_2 with the calculated value
  do {
    *current_ptr = pattern_value;           // Set value at current pointer
    current_ptr[0x10] = pattern_value;     // Set value at 16-word offset
    current_ptr += 0x20;           // Advance pointer by 32 words
  } while (current_ptr != dest_buffer + 0x100); // Continue until 256 words have been processed
}
