void reverse_string(char *str)
{
  int length = 0;
  // Calculate the length of the input string
  while (str[length] != '\0') {
    length++;
  }

  // Only proceed if the string has more than one character
  if (length > 1) {
    int start_index = 0;
    int end_index = length - 1;
    // Reverse the string by swapping characters from both ends moving inward
    while (start_index < length / 2) {
      char char_temp = str[start_index];
      str[start_index] = str[end_index];
      str[end_index] = char_temp;
      start_index++;
      end_index--;
    }
  }
}
