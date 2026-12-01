long count_uppercase_vowels_every_other(char *input_string)
{
  long vowel_count = 0;
  // Check if the input pointer is not null
  if (input_string != (char *)0x0) {
    // Iterate through the string, skipping every other character
    for (size_t index = 0; input_string[index] != '\0'; index += 2) {
      char current_char = input_string[index];
      // Check if the current character is an uppercase vowel
      if (current_char == 'A' || current_char == 'E' || current_char == 'I' || current_char == 'O' || current_char == 'U') {
        vowel_count++;
      }
    }
  }
  return vowel_count;
}
