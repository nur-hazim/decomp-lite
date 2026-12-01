void reverse_string(char *str)
{
  // Get the index of the last character in the string
  long end_index = strlen(str) - 1;

  // Iterate through the string from both ends towards the middle
  for (long start_index = 0; start_index < end_index; start_index++) {
    // Swap the character at the current start index with the character at the current end index
    char temp_char = str[end_index];
    str[end_index] = str[start_index];
    str[start_index] = temp_char;

    // Move the end index one position to the left
    end_index--;
  }
}
