void to_uppercase(char *str)
{
  // Iterate through the string until a null terminator or control character is encountered
  while (*str >= '\x01') {
    // Check if the current character is a lowercase letter (ASCII > '`')
    if (*str > '`') {
      // Convert lowercase character to uppercase by subtracting 0x20
      *str -= 0x20;
    }
    // Move to the next character in the string
    str++;
  }
}
