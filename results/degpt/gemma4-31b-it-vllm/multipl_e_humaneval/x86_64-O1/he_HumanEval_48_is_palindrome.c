undefined8 is_palindrome(char *str)
{
  // Check if the input pointer is NULL
  if (str == (char *)0x0) {
    return 0;
  }

  // Get the length of the input string
  size_t length = strlen(str);
  
  // Check if the string has more than one character
  if (length > 1) {
    // Iterate through the first half of the string to check for symmetry
    for (size_t index = 0; index < length / 2; index++) {
      // Compare characters from the start and the end moving inwards
      if (str[index] != str[length - 1 - index]) {
        return 0; // Not a palindrome
      }
    }
  }
  
  // Return 1 if the string is a palindrome or a single character
  return 1;
}
