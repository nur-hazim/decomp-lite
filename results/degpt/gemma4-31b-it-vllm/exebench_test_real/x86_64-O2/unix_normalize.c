char * format_buffer(char *dest, char *src_primary, char *src_secondary)
{
  char *buffer_start = dest;
  char *buffer_limit = dest + 8; // Define maximum buffer limit

  // Copy characters from param_2 to param_1 until limit is reached or a non-printable char is found
  while (dest < buffer_limit && *src_primary >= '!') {
    *dest++ = *src_primary++;
  }

  // Check if param_3 contains a printable character
  if (' ' < *src_secondary) {
    *dest = '.'; // Insert separator dot
    char *current_pos = dest + 1;
    
    // Copy up to 3 characters from param_3 to the remaining buffer space
    while (current_pos < dest + 4 && *src_secondary >= '!') {
      *current_pos++ = *src_secondary++;
    }
    dest = current_pos;
  } else {
    // Ensure param_1 does not exceed the buffer boundary
    dest = (dest < buffer_limit) ? dest : buffer_limit;
  }

  *dest = '\0'; // Null-terminate the resulting string
  return buffer_start;
}
