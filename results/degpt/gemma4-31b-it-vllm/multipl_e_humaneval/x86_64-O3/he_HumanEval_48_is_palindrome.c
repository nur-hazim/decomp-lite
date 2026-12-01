undefined8 is_palindrome(char *str)
{
  // Check if the input string pointer is NULL
  if (str == (char *)0x0) {
    return 0;
  }

  // Get the length of the string; return 1 if the string is empty
  size_t length = strlen(str);
  if (length == 0) {
    return 1;
  }

  // Initialize pointers to the end of the string and the middle point
  char *right = str + (length - 1);
  char *middle = str + (length >> 1);

  // Compare characters from both ends moving towards the center
  while (*str == *right) {
    str++;
    right--;
    // If the start pointer reaches the middle, the string is a palindrome
    if (str == middle) {
      return 1;
    }
  }

  // Return 0 if a mismatch is found
  return 0;
}
