void fill_buffer_pattern(short *source_val, undefined2 *dest_buffer)
{
  // Calculate a value based on the first element of param_1 (offset by 3, shifted right by 3)
  undefined2 pattern_value = (undefined2)(*source_val + 3 >> 3);
  undefined2 *current_ptr = dest_buffer;

  // Iterate through the buffer param_2 in strides of 0x20 bytes
  do {
    *current_ptr = pattern_value;            // Set the first element of the current block
    current_ptr[0x10] = pattern_value;       // Set the element at offset 0x10 (16 words) within the block
    current_ptr += 0x20;             // Advance pointer by 32 words (0x20 * sizeof(undefined2))
  } while (current_ptr < dest_buffer + 0x100); // Continue until the pointer reaches 0x100 words from the start
}
