undefined8 check_and_mark_chars(char *source_str, char *target_str)
{
  // If the first string is empty, return success
  if (*source_str == '\0') {
    return 1;
  }
  do {
    // Get current character from the first string and increment pointer
    char current_char = *source_str++;
    char *search_ptr = target_str;
    
    // Search for the current character in the second string
    while (*search_ptr != '\0') {
      if (*search_ptr == current_char) {
        // Mark the character as found by replacing it with '+'
        *search_ptr = '+';
        break;
      }
      search_ptr++;
    }
    
    // Check if the character was not found in the second string
    if (*search_ptr == '\0' && search_ptr == target_str || (search_ptr != target_str && *search_ptr != '+')) {
      // Return failure if the end of the string was reached without a match
      if (*search_ptr == '\0') return 0;
    }
    
    // Final safety check: return failure if character was not found
    if (*search_ptr == '\0') return 0;
  } while (*source_str != '\0');
  
  // All characters from param_1 were successfully found and marked in param_2
  return 1;
}
