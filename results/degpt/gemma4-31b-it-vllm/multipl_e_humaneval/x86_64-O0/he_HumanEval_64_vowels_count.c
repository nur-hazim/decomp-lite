long count_vowels(char *input_string)
{
  long vowel_count = 0;
  // Check if the input string pointer is null
  if (input_string == NULL) {
    return 0;
  }

  // Get the total length of the input string
  size_t string_length = strlen(input_string);
  for (size_t index = 0; index < string_length; index++) {
    char current_char = input_string[index];
    // Increment count if the character is a standard vowel (case-insensitive)
    if (current_char == 'a' || current_char == 'e' || current_char == 'i' || current_char == 'o' || current_char == 'u' ||
        current_char == 'A' || current_char == 'E' || current_char == 'I' || current_char == 'O' || current_char == 'U') {
      vowel_count++;
    }
    // Increment count if 'y' or 'Y' appears as the final character of the string
    else if ((current_char == 'y' || current_char == 'Y') && (index == string_length - 1)) {
      vowel_count++;
    }
  }
  return vowel_count;
}
