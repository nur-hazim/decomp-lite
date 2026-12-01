int find_substring_circular(char *haystack, char *needle_str)
{
  size_t needle_len;
  size_t haystack_len;
  char *buffer;
  char *found;

  if (needle_str == NULL || haystack == NULL) {
    return 0;
  }

  needle_len = strlen(needle_str);
  if (needle_len == 0) {
    return 1;
  }

  haystack_len = strlen(haystack);
  if (needle_len <= haystack_len) {
    buffer = malloc(needle_len + 1);
    if (buffer != NULL) {
      for (size_t i = 0; i < haystack_len; i++) {
        for (size_t j = 0; j < needle_len; j++) {
          buffer[j] = needle_str[(i + j) % needle_len];
        }
        buffer[needle_len] = '\0';
        found = strstr(haystack, buffer);
        if (found != NULL) {
          free(buffer);
          return 1;
        }
      }
      free(buffer);
    }
  }
  return 0;
} //fixed
