void to_uppercase(long text)
{
  int index;
  // Iterate through the string until the null terminator is reached
  for (index = 0; text[index] != '\0'; index++) {
    // Check if the current character is a lowercase letter (ASCII > '`')
    if (text[index] > '`') {
      // Convert lowercase character to uppercase by subtracting 0x20
      text[index] -= 0x20;
    }
  }
}
