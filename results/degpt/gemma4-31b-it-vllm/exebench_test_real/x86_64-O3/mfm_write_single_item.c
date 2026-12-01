void escape_string_to_buffer(undefined1 *dest_buffer, char *src_string)
{
  // Pointer to the current write position in the destination buffer
  char *write_ptr = dest_buffer + 1;

  // Start the string with a double quote character
  *dest_buffer = 0x22;

  // Iterate through the source string until the null terminator
  while (*src_string != '\0') {
    if (*src_string == '\"') {
      // Escape double quotes using a predefined sequence (DAT_00102002)
      *(undefined2 *)write_ptr = ESC_QUOTE;
      write_ptr += 2;
      src_string++;
    } else {
      if (*src_string == '\\') {
        // Escape backslashes using a predefined sequence (DAT_00102000)
        *(undefined2 *)write_ptr = ESC_BACKSLASH;
        write_ptr += 2;
      } else {
        // Copy literal character to destination
        *write_ptr = *src_string;
        write_ptr++;
      }
      src_string++;
    }
  }
  // Append closing double quote and a trailing space
  write_ptr[0] = '\"';
  write_ptr[1] = ' ';
}
