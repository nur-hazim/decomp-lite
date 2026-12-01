long count_substring_occurrences(char *str, char *substr)
{
  size_t substr_len;
  long count;

  if (str == NULL || substr == NULL) {
    return 0;
}

  substr_len = strlen(substr);
  count = 0;

  if (substr_len == 0) {
    return 0;
  }

  while (*str != '\0') {
    if (strncmp(str, substr, substr_len) == 0) {
      count++;
    }
    str++;
  }

  return count;
} //fixed
