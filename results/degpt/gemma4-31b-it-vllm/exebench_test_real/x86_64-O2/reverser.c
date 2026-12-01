void reverse_string(char *str)
{
  uint length = 0;
  // Calculate the length of the input string
  while (str[length] != '\0') {
    length++;
  }

  // If the string is not empty, reverse it in place
  if (length > 0) {
    uint start = 0;
    uint end = length - 1;
    // Swap characters from both ends moving towards the center
    while (start < end) {
      char char_temp = str[start];
      str[start] = str[end];
      str[end] = char_temp;
      start++;
      end--;
    }
  }
}
