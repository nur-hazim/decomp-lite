void escape_string_to_buffer(undefined1 *output_buffer, char *input_string)
{
  // Initialize pointer to the start of the output buffer, skipping the first byte
  char *current_out_ptr = output_buffer + 1;

  // Set the first character of the output buffer to a double quote (")
  *output_buffer = 0x22;

  // Iterate through the input string until the null terminator is reached
  while (*input_string != '\0') {
    if (*input_string == '\"') {
      // Escape double quotes using a predefined sequence (DAT_00102002)
      *(undefined2 *)current_out_ptr = ESC_QUOTE;
      current_out_ptr += 2;
      input_string++;
    } else {
      if (*input_string == '\\') {
        // Escape backslashes using a predefined sequence (DAT_00102000)
        *(undefined2 *)current_out_ptr = ESC_BACKSLASH;
        current_out_ptr += 2;
      } else {
        // Copy literal character to the output buffer
        *current_out_ptr = *input_string;
        current_out_ptr++;
      }
      input_string++;
    }
  }
  // Append a closing double quote and a trailing space to the buffer
  current_out_ptr[0] = '\"';
  current_out_ptr[1] = ' ';
}
