void to_uppercase(char *str, int length)
{
  // Iterate through the string for the specified number of characters
  while (length-- > 0) {
    // Check if the current character is a lowercase letter (ASCII 'a' through 'z')
    if (*str > '`') {
      // Convert lowercase character to uppercase by subtracting 0x20 (32)
      *str -= 0x20;
    }
    // Move to the next character in the string
    str++;
  }
}
