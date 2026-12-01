long count_substring_occurrences(char *source_str, char *search_str)
{
  size_t search_len;
  long occurrence_count = 0;

  // Ensure both input strings are not null
  if (source_str && search_str) {
    search_len = strlen(search_str);
    // Only proceed if the search string is not empty
    if (search_len != 0) {
      // Iterate through the source string until the null terminator
      while (*source_str != '\0') {
        // Check if the current position matches the search string
        if (strncmp(source_str, search_str, search_len) == 0) {
          occurrence_count++; // Increment occurrence counter
        }
        source_str++; // Move to the next character in the source string
      }
    }
  }
  return occurrence_count; // Return total number of occurrences found
}
