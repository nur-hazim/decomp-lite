void to_uppercase(char *str)
{
  // Iterate through the string until the null terminator is reached
  while (*str != '\0') {
    // Check if the current character is a lowercase letter (a-z)
    if ((unsigned char)(*str + 0x9f) < 0x1a) {
      // Convert lowercase character to uppercase by subtracting 32 (0x20)
      *str -= 0x20;
    }
    // Move to the next character in the string
    str++;
  }
}
