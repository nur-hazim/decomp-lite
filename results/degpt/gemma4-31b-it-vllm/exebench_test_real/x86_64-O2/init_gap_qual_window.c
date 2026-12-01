void parse_input_to_array(undefined4 *output_array, long input_buffer, int buffer_length)
{
  int buffer_index = 0;
  int array_index = 4;

  // Initialize the first four elements of the output array to -1 (0xffffffff)
  output_array[0] = 0xffffffff;
  output_array[1] = 0xffffffff;
  output_array[2] = 0xffffffff;
  output_array[3] = 0xffffffff;

  // Fill the remaining four slots of the array (indices 4 to 7)
  while (array_index < 8) {
    if (buffer_index < buffer_length) {
      // Skip whitespace characters in the input buffer
      if (*(char *)(input_buffer + buffer_index) == ' ') {
        buffer_index++;
        continue;
      }
      // Store the character as an integer in the output array
      output_array[array_index] = (int)*(char *)(input_buffer + buffer_index);
      buffer_index++;
    } else {
      // Pad remaining slots with -1 if the end of the input buffer is reached
      output_array[array_index] = 0xffffffff;
      buffer_index = buffer_length;
    }
    array_index++;
  }
}
