char * to_uppercase(char *str)
{
  char *start = str; // Store the beginning of the string to return later
  while (*str) {     // Iterate through the string until the null terminator
    // Check if the current character is a lowercase letter (a-z)
    if ((unsigned char)(*str + 0x9f) < 0x1a) {
      *str -= 0x20;  // Convert lowercase character to uppercase
    }
    str++;           // Move to the next character
  }
  return start;          // Return the pointer to the modified string
}
