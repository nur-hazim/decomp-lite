undefined8 is_last_char_standalone_letter(char *input_string)
{
  // Check if the input pointer is NULL
  if (input_string == (char *)0x0) {
    return 0;
  }

  // Get the length of the input string
  size_t string_length = strlen(input_string);
  // Return 0 if the string is empty
  if (string_length == 0) {
    return 0;
  }

  // Get the last character of the string
  char last_char = input_string[string_length - 1];
  // Check if the last character is an alphabetic letter (a-z or A-Z)
  if (((last_char >= 'a' && last_char <= 'z') || (last_char >= 'A' && last_char <= 'Z'))) {
    // Return 1 if the string is a single character or if the character before the last is a space
    if (string_length == 1 || input_string[string_length - 2] == ' ') {
      return 1;
    }
  }

  // Return 0 if conditions are not met
  return 0;
}
