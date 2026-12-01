void to_uppercase(char *str)
{
  // Iterate through the string until the null terminator is reached
  while (*str) {
    // Check if the current character is a lowercase letter ('a' through 'z')
    if (*str > '`' && *str < '{') {
      // Convert lowercase character to uppercase by subtracting 32 (0x20)
      *str -= 0x20;
    }
    // Move to the next character in the string
    str++;
  }
}
