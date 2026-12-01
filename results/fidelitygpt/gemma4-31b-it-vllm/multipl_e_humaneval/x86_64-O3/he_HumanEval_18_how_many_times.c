long count_substring_occurrences(char *text, char *pattern)
{
  size_t pattern_len;
  long count;

  if (text != NULL && pattern != NULL) {
    count = 0;
    pattern_len = strlen(pattern);
    if (pattern_len != 0) {
      while (*text != '\0') {
        if (strncmp(text, pattern, pattern_len) == 0) {
          count++;
        }
        text++;
      }
    }
    return count;
  }
  return 0;
} //fixed
