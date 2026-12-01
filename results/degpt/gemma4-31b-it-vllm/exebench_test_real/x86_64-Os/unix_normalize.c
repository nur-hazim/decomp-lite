char * format_identifier(char *dest_buffer, long source_addr, char *suffix_str)
{
  char *buffer_start = dest_buffer; // Store the beginning of the destination buffer
  long index;

  // Copy up to 8 printable characters from the source address (param_2)
  for (index = 0; index < 8 && *((char *)(source_addr + index)) >= '!'; index++) {
    *dest_buffer++ = *((char *)(source_addr + index));
  }

  // If the first character of param_3 is printable, append a dot and up to 3 characters
  if (*suffix_str > ' ') {
    *dest_buffer++ = '.'; // Append separator
    for (index = 0; index < 3 && suffix_str[index] >= '!'; index++) {
      *dest_buffer++ = suffix_str[index];
    }
  }

  *dest_buffer = '\0'; // Null-terminate the resulting string
  return buffer_start;    // Return pointer to the start of the string
}
