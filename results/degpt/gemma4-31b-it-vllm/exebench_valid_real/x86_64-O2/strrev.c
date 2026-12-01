void reverse_string_after_first_char(char *str)
{
  // Check if the string is not empty
  if (*str != '\0') {
    // Calculate length of the string excluding the first character
    long end_idx = strlen(str + 1);
    long start_idx = 0;

    // Reverse the string starting from the second character
    while (start_idx < end_idx) {
      // Swap characters at the current start and end positions
      char temp_char = str[end_idx];
      str[end_idx] = str[start_idx];
      str[start_idx] = temp_char;
      
      // Move indices toward the center
      end_idx--;
      start_idx++;
    }
  }
}
