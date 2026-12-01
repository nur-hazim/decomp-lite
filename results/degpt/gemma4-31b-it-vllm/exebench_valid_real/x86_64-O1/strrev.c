void reverse_string(char *str)
{
  int end = 0;
  // Calculate the length of the string
  while (str[end] != '\0') {
    end++;
  }
  // Set i to the index of the last character before the null terminator
  end--;

  int start = 0;
  // Reverse the string by swapping characters from both ends moving inward
  while (start < end) {
    char temp_char = str[end];
    str[end] = str[start];
    str[start] = temp_char;
    start++;
    end--;
  }
}
