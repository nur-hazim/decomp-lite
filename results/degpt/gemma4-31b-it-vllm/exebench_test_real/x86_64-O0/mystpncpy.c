/* Copies up to param_3 characters from param_2 to param_1 and null-terminates the result */
char * strncpy_custom(char *dest, char *src, int max_len)
{
  int count = 0;

  /* Copy characters until the length limit is reached or the source string ends */
  while (count < max_len && *src != '\0') {
    *dest++ = *src++;
    count++;
  }
  
  /* Null-terminate the destination string */
  *dest = '\0';
  
  /* Return pointer to the end of the destination string */
  return dest;
}
