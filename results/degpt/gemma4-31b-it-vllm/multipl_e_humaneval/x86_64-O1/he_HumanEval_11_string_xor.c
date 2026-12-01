void * compare_strings_binary(char *str1, char *str2)
{
  size_t min_len;
  size_t i;
  void *result;

  // Check for null pointers to prevent crashes
  if (str1 == (char *)0x0 || str2 == (char *)0x0) {
    return (void *)0x0;
  }

  // Determine the length of the shorter string to avoid out-of-bounds access
  min_len = strlen(str1);
  i = strlen(str2);
  if (i < min_len) {
    min_len = i;
  }

  // Allocate memory for the result string plus the null terminator
  result = malloc(min_len + 1);
  if (result != (void *)0x0) {
    // Compare characters: '1' if different, '0' if identical
    for (i = 0; i < min_len; i++) {
      ((char *)result)[i] = (str1[i] != str2[i]) + '0';
    }
    // Null-terminate the resulting string
    ((char *)result)[min_len] = 0;
  }

  return result;
}
