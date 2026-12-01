/**
 * Copies a string from param_2 to param_1 with a maximum length of param_3.
 * 
 * @param param_1 Destination buffer
 * @param param_2 Source string
 * @param param_3 Maximum number of characters to copy
 */
void strncpy_custom(char *dest, char *src, int max_len)
{
  int index = 0;
  // Copy characters until the limit is reached or the source string ends
  while (index < max_len && *src != '\0') {
    dest[index] = *src++; // Copy current character and advance source pointer
    index++;
  }
  // Ensure the destination string is null-terminated
  dest[index] = '\0';
}
