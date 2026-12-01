char * reverse_string(char *str)
{
  // Check if the string is not empty
  if (*str != '\0') {
    int left = 0;
    int right = strlen(str); // Initialize right pointer to string length

    // Reverse the string using a two-pointer approach
    while (left < right) {
      // Swap characters at the left and right positions
      char temp = str[right];
      str[right] = str[left];
      str[left] = temp;

      // Move pointers towards the center
      left++;
      right--;
    }
  }
  return str;
}
