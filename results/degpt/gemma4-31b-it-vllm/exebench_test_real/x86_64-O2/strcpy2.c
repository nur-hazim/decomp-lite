long strcpy(long dest, long src)
{
  long index = 0; // Index offset for string traversal
  char current_char;

  // Ensure both destination and source pointers are not null
  if (dest != 0 && src != 0) {
    do {
      // Read character from source string
      current_char = *(char *)(src + index);
      // Write character to destination string
      *(char *)(dest + index) = current_char;
      // Increment index
      index++;
      // Continue until the null terminator is encountered
    } while (current_char != '\0');
    
    // Return pointer to the start of the destination string
    return dest;
  }
  // Return null if either input parameter was null
  return 0;
}
