/**
 * Copies a string from source to destination with a maximum length limit.
 * 
 * @param param_1 Destination buffer
 * @param param_2 Source string
 * @param param_3 Maximum number of characters to copy
 */
void strncpy_custom(char *dest, char *src, int max_len)
{
  int index = 0;
  // Copy characters until max length is reached or null terminator is encountered
  while (index < max_len && src[index] != '\0') {
    dest[index] = src[index];
    index++;
  }
  // Ensure the destination string is null-terminated
  dest[index] = '\0';
}
