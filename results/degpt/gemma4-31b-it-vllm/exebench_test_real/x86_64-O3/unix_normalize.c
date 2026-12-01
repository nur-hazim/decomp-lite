char * format_identifier(char *dest, char *src1, char *src2)
{
  char *buffer_start = dest; // Store the beginning of the destination buffer
  int index;

  // Process the first input string (param_2) if it starts with a printable character
  if (' ' < *src1) {
    // Copy up to 8 printable characters from param_2 to param_1
    for (index = 0; index < 8 && src1[index] >= '!'; index++) {
      dest[index] = src1[index];
    }
    dest += index; // Advance destination pointer by the number of characters copied
  }

  // Process the second input string (param_3) if it starts with a printable character
  if (' ' < *src2) {
    *dest = '.'; // Append a dot separator
    // Copy up to 3 printable characters from param_3 to param_1
    for (index = 0; index < 3 && src2[index] >= '!'; index++) {
      dest[index + 1] = src2[index];
    }
    dest += index + 1; // Advance destination pointer including the dot
  }

  *dest = '\0'; // Null-terminate the resulting string
  return buffer_start;    // Return the pointer to the start of the constructed string
}
