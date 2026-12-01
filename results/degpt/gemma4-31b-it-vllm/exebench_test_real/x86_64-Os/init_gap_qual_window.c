void parse_chars_to_buffer(undefined8 *out_buffer, long input_string, int input_length)
{
  int input_idx = 0; // Index for input string (param_2)
  int output_idx = 4; // Index for output buffer (param_1)

  // Initialize first two 64-bit slots of the output buffer to -1
  out_buffer[0] = 0xffffffffffffffff;
  out_buffer[1] = 0xffffffffffffffff;

  do {
    // Skip leading whitespace characters in the input string
    while (input_idx < input_length && *(char *)(input_string + input_idx) == ' ') {
      input_idx++;
    }

    if (input_idx < input_length) {
      // Store the next non-space character as an integer in the output buffer
      *(int *)((long)out_buffer + (long)output_idx * 4) = (int)*(char *)(input_string + input_idx);
      input_idx++;
    } else {
      // Fill remaining slots with -1 if end of input string is reached
      *(int *)((long)out_buffer + (long)output_idx * 4) = 0xffffffff;
    }
    output_idx++;
  } while (output_idx < 8); // Process until 8 integer slots are filled
}
