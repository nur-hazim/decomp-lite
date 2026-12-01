undefined8 check_anagram_subset(char *source_str, char *target_str)
{
  do {
    // Check if the first string has been fully processed
    if (*source_str == '\0') {
      return 1; // Success: all characters in param_1 were found in param_2
    }

    // Search for the current character of param_1 within param_2
    while (*target_str != '\0') {
      if (*target_str == *source_str) {
        *target_str = '+'; // Mark the character as used/matched
        source_str++;      // Move to the next character in the first string
        break;          // Exit inner loop to search for the next character from the start
      }
      target_str++;
    }

    // If the end of param_2 is reached without finding the current char of param_1
    if (*target_str == '\0') {
      return 0; // Failure: character not found in param_2
    }
  } while (true);
}
