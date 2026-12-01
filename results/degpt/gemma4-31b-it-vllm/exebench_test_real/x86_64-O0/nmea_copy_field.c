/* Copies characters from param_2 to param_1 until a limit is reached or a delimiter is encountered */
char * copy_until_delimiter(char *dest, char *src, int max_len)
{
  /* Loop while:
     - Remaining length (param_3) is greater than 0
     - Source and destination pointers are not NULL
     - Source character is not null-terminator, comma, or asterisk */
  while (max_len != 0 && src != (char *)0 && dest != (char *)0 &&
         *src != '\0' && *src != ',' && *src != '*') {
    *dest++ = *src++; // Copy character and increment pointers
    max_len--;               // Decrement remaining length counter
  }
  
  *dest = '\0';           // Null-terminate the destination string
  return dest;            // Return pointer to the end of the copied string
}
