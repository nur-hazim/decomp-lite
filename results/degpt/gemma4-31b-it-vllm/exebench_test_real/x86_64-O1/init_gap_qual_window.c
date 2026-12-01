void extract_non_space_chars(undefined4 *output_array, long source_buffer, int buffer_length)
{
  int source_index = -1;
  int output_index = 0;

  // Initialize the first 4 elements of the output array to -1 (0xffffffff)
  for (int i = 0; i < 4; i++) {
    output_array[i] = 0xffffffff;
  }

  // Extract up to 4 non-space characters from the source buffer
  while (output_index < 4) {
    source_index++;
    if (source_index < buffer_length) {
      // Skip whitespace characters
      if (*(char *)(source_buffer + source_index) == ' ') {
        continue;
      }
      // Store the character in the output array starting at index 4
      output_array[output_index + 4] = (int)*(char *)(source_buffer + source_index);
    } else {
      // Pad remaining slots with -1 if end of source buffer is reached
      output_array[output_index + 4] = 0xffffffff;
      source_index = buffer_length;
    }
    output_index++;
  }
}
