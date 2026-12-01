void extract_vowel_and_chars(undefined1 *source_str, undefined1 *second_str, undefined1 *third_str, undefined1 *dest_buffer)
{
  // Store the first character of the first string into the destination
  *dest_buffer = *source_str;

  // Search for the first vowel in the first string starting from the second character
  while (source_str[1] != '\0') {
    char current_char = source_str[1];
    if (current_char == 'A' || current_char == 'E' || current_char == 'I' || current_char == 'O' || current_char == 'U') {
      // Store the first found vowel in the second position of the destination
      dest_buffer[1] = current_char;
      break;
    }
    source_str++;
  }

  // Store the first characters of the second and third strings
  dest_buffer[2] = *second_str;
  dest_buffer[3] = *third_str;

  // Null-terminate the destination string
  dest_buffer[4] = 0;
}
