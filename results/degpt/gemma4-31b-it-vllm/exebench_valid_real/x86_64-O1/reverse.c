void reverse_string(char *str)
{
  int end = 0;
  
  // Check if the string is not empty
  if (*str != '\0') {
    // Calculate the length of the string (index of the last character)
    while (str[end + 1] != '\0') {
      end++;
    }
    
    int start = 0;
    // Reverse the string by swapping characters from both ends moving inward
    while (start < end) {
      char temp = str[start];
      str[start] = str[end];
      str[end] = temp;
      start++;
      end--;
    }
  }
}
