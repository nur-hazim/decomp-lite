long count_substring_occurrences(char *text, char *substring)
{
  size_t substring_len;
  long match_count = 0;

  // Ensure both input strings are not null
  if (text && substring) {
    substring_len = strlen(substring);
    // Only proceed if the substring to search for is not empty
    if (substring_len != 0) {
      // Iterate through the main string until the null terminator
      while (*text != '\0') {
        // Check if the current position matches the substring
        if (strncmp(text, substring, substring_len) == 0) {
          match_count++; // Increment match counter
        }
        text++; // Move to the next character in the main string
      }
    }
  }
  return match_count; // Return total number of occurrences
}
