char * format_buffer(char *dest, char *src1, char *src2)
{
  char *buffer_start = dest;
  char *buffer_limit = dest + 8; // Define maximum buffer limit (8 bytes)

  // Copy characters from param_2 to param_1 until limit is reached or a non-printable char is found
  while (dest < buffer_limit && *src1 >= '!') {
    *dest++ = *src1++;
  }

  // Check if param_3 contains a printable character
  if (' ' < *src2) {
    *dest = '.'; // Insert a separator dot
    char *current_pos = dest + 1;
    
    // Copy up to 3 characters from param_3 to the remaining buffer space
    while (current_pos < dest + 4 && *src2 >= '!') {
      *current_pos++ = *src2++;
    }
    dest = current_pos;
  } else {
    // Ensure param_1 does not exceed the defined end boundary
    dest = (dest < buffer_limit) ? dest : buffer_limit;
  }

  *dest = '\0'; // Null-terminate the resulting string
  return buffer_start;
}
