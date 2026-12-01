undefined8 is_palindrome(char *str)
{
  size_t len;
  ulong i;

  // Check if the input string pointer is NULL
  if (str == (char *)0x0) {
    return 0;
  }

  // Get the length of the input string
  len = strlen(str);

  // Iterate through the first half of the string to check for palindrome symmetry
  for (i = 0; i < len >> 1; i = i + 1) {
    // Compare characters from the start and the end moving inwards
    if (str[i] != str[len - i - 1]) {
      return 0; // Not a palindrome
    }
  }

  return 1; // String is a palindrome
}
