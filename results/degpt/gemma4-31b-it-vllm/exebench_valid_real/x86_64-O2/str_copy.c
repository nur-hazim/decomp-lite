/* Copies a string from param_2 to param_1 and returns the length of the string */
int strcpy_with_len(char *dest, char *src)
{
  int length = 0;

  /* Iterate through the source string until the null terminator is reached */
  while (*src != '\0') {
    *dest++ = *src++; // Copy character and increment both pointers
    length++;                 // Increment length counter
  }
  
  *dest = '\0';           // Null-terminate the destination string
  return length;              // Return the total number of characters copied
}
