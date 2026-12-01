char * to_uppercase(char *str)
{
  // Iterate through the string until the null terminator is reached
  for (char *current_char = str; *current_char; current_char++) {
    // Check if the current character is a lowercase letter ('a' through 'z')
    if (*current_char > '`' && *current_char < '{') {
      // Convert lowercase character to uppercase by subtracting 32 (0x20)
      *current_char -= 0x20;
    }
  }
  // Return the modified string
  return str;
}
