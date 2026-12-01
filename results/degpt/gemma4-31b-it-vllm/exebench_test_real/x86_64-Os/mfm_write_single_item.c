char * escape_string_to_quotes(undefined1 *dest, char *src)
{
  char *current_dest = dest;

  // Start the string with an opening quote
  *current_dest++ = '\"';

  // Iterate through the input string until the null terminator
  while (*src) {
    if (*src == '\"') {
      // Escape double quotes: " -> \"
      *current_dest++ = '\\';
      *current_dest++ = '\"';
    } else if (*src == '\\') {
      // Escape backslashes: \ -> \\
      *current_dest++ = '\\';
      *current_dest++ = '\\';
    } else {
      // Copy character as-is
      *current_dest++ = *src;
    }
    src++;
  }

  // Close the string with a quote and append a trailing space
  *current_dest++ = '\"';
  *current_dest++ = ' ';

  // Return the pointer to the end of the newly constructed string
  return current_dest;
}
