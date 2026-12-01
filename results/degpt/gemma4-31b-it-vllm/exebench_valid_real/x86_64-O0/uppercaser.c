void to_uppercase(long input_string)
{
  // Cast the input parameter to a character pointer for string manipulation
  char *current_char = (char *)input_string;

  // Iterate through the string until the null terminator is reached
  for (; *current_char != '\0'; current_char++) {
    // Check if the current character is a lowercase letter ('a' through 'z')
    if (*current_char > '`' && *current_char < '{') {
      // Convert lowercase character to uppercase by subtracting 0x20 (32)
      *current_char -= 0x20;
    }
  }
}
