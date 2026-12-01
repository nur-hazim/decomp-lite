long strcpy(long dest, long src)
{
  long offset = 0; // Index offset for memory traversal
  char current_char;

  // Ensure both destination and source pointers are not null
  if (dest != 0 && src != 0) {
    do {
      // Read character from source address
      current_char = *(char *)(src + offset);
      // Write character to destination address
      *(char *)(dest + offset) = current_char;
      // Increment offset
      offset++;
      // Continue until the null terminator is encountered
    } while (current_char != '\0');
    
    // Return the pointer to the destination string
    return dest;
  }
  // Return 0 if either pointer was null
  return 0;
}
