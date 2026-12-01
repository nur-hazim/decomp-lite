long count_substring_occurrences(char *text, char *substring)
{
  size_t substring_len;
  long count = 0;

  // Ensure both input strings are not null
  if (text && substring) {
    // Get the length of the substring to search for
    substring_len = strlen(substring);
    
    // Only proceed if the substring is not empty
    if (substring_len != 0) {
      // Iterate through the main string until the null terminator
      while (*text) {
        // Check if the current position matches the substring
        if (strncmp(text, substring, substring_len) == 0) {
          count++; // Increment occurrence count
        }
        text++; // Move to the next character in the main string
      }
    }
  }
  return count; // Return total number of occurrences
}
