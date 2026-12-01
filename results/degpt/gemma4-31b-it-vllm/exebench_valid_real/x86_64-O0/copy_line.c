/**
 * Copies a string from param_2 to param_1 up to a maximum length or 
 * until a newline/carriage return is encountered.
 * 
 * @param param_1 Destination buffer
 * @param param_2 Source string
 * @param param_3 Maximum size of destination buffer
 * @return Pointer to the position in param_2 after the copied sequence and line endings
 */
char * copy_line(char *dest, char *src, int max_len)
{
  int index = 0;

  // Copy characters until buffer limit is reached or a line terminator/null is found
  while (index < max_len - 1 && *src != '\0' && *src != '\n' && *src != '\r') {
    dest[index] = *src++;
    index++;
  }
  
  // Null-terminate the destination string
  dest[index] = '\0';

  // Skip carriage return if present
  if (*src == '\r') {
    src++;
  }
  
  // Skip newline if present
  if (*src == '\n') {
    src++;
  }
  
  return src;
}
