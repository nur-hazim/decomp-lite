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
    // Pointer to the last character of the string
    char *end_ptr = str + length - 1;
    
    // Swap characters from both ends moving towards the center
    while (start_index < length / 2) {
      char temp_char = str[start_index];
      str[start_index] = *end_ptr;
      *end_ptr = temp_char;
      start_index++;
      end_ptr--;
    }
  }
}
