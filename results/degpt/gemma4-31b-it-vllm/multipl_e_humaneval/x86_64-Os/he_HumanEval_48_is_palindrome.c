ulong is_palindrome(char *str)
{
  // Check if the input pointer is NULL
  if (str == (char *)0x0) {
    return 0;
  }

  // Get the length of the string and check if it is empty
  size_t length = strlen(str);
  if (length == 0) {
    return 0;
  }

  // Compare characters from the start and end moving towards the center
  for (size_t index = 0; index < length / 2; index++) {
    // If characters at mirrored positions do not match, it is not a palindrome
    if (str[index] != str[length - 1 - index]) {
      return 0;
    }
  }

  // Return 1 if the string is a palindrome
  return 1;
}
