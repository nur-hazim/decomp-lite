char * escape_and_quote_string(undefined1 *output_buffer, char *input_string)
{
  // Initialize destination pointer and start the string with a double quote
  char *current_pos = output_buffer + 1;
  *output_buffer = '\"';

  // Iterate through the source string until the null terminator
  for (; *input_string != '\0'; input_string++) {
    // Escape double quotes by prefixing with a backslash
    if (*input_string == '\"') {
      *current_pos++ = '\\';
      *current_pos++ = '\"';
    }
    // Escape backslashes by doubling them
    else if (*input_string == '\\') {
      *current_pos++ = '\\';
      *current_pos++ = '\\';
    }
    // Copy character as-is
    else {
      *current_pos++ = *input_string;
    }
  }

  // Close the quoted string and append a trailing space
  *current_pos++ = '\"';
  *current_pos++ = ' ';
  
  // Return the pointer to the end of the newly constructed string
  return current_pos;
}
