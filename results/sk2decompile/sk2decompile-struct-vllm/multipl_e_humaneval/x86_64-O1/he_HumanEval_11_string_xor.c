char *_string_hamming_distance(const char *str1, const char *str2) {
  char *result;
  size_t len1, len2, min_len;
  if (str1 == NULL) return NULL;
  if (str2 == NULL) return NULL;
  len1 = strlen(str1);
  len2 = strlen(str2);
  min_len = (len1 < len2) ? len1 : len2;
  result = malloc(min_len + 1);
  if (result != NULL) {
    for (size_t i = 0; i < min_len; i++) {
      result[i] = (str1[i] == str2[i]) ? '0' : '1';
    }
    result[min_len] = '\0';
  }
  return result;
}
