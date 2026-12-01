void reverse_string(char *str)
{
  long len = 0;
  
  // Check if the string is not empty
  if (*str != '\0') {
    // Calculate the length of the string
    while (str[len + 1] != '\0') {
      len++;
    }
    
    long end = len; // Index of the last character
    long start = 0;     // Index of the first character
    
    // Reverse the string in-place using a two-pointer swap
    while (start < end) {
      char temp = str[end];
      str[end] = str[start];
      str[start] = temp;
      start++;
      end--;
    }
  }
}
