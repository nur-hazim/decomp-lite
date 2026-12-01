char * escape_string_to_buffer(undefined1 *dest_buffer, char *src_string)
{
  // Pointer to track the current write position in the destination buffer
  char *current_pos = dest_buffer + 1;

  // Start the string with an opening double quote
  *dest_buffer = '\"';

  // Iterate through the source string until the null terminator
  while (*src_string != '\0') {
    // If character is a double quote or backslash, escape it with a backslash
    if (*src_string == '\"' || *src_string == '\\') {
      *current_pos++ = '\\';
      *current_pos++ = *src_string;
    } else {
      // Otherwise, copy the character as is
      *current_pos++ = *src_string;
    }
    src_string++;
  }

  // Append a closing double quote and a trailing space
  *current_pos++ = '\"';
  *current_pos++ = ' ';

  // Return the pointer to the end of the newly constructed string
  return current_pos;
}
