void reverse_string_from_index_one(char *str)
{
  // Check if the string is not empty
  if (*str != '\0') {
    // Calculate length of the string excluding the first character
    long end_idx = strlen(str + 1);
    long start_idx = 0;

    // Reverse the string starting from the second character (index 1)
    while (start_idx < end_idx) {
      // Swap characters at the current start and end positions
      char temp_char = str[start_idx];
      str[start_idx] = str[end_idx];
      str[end_idx] = temp_char;

      // Move pointers toward the center
      start_idx++;
      end_idx--;
    }
  }
}
