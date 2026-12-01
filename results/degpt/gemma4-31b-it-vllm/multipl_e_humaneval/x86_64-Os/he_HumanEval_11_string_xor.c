void * compare_strings_binary(char *str1, char *str2)
{
  size_t min_len;
  void *result_str;

  // Check for null pointer inputs
  if (str1 == (char *)0x0 || str2 == (char *)0x0) {
    return (void *)0x0;
  }

  // Determine the length of the shorter string to avoid out-of-bounds access
  min_len = strlen(str1);
  size_t len2 = strlen(str2);
  if (len2 < min_len) {
    min_len = len2;
  }

  // Allocate memory for the result string (including null terminator)
  result_str = malloc(min_len + 1);
  if (result_str != (void *)0x0) {
    // Compare strings character by character
    for (size_t i = 0; i < min_len; i++) {
      // Store '1' if characters differ, '0' if they are the same
      ((char *)result_str)[i] = (str1[i] != str2[i]) + '0';
    }
    // Null-terminate the resulting string
    ((char *)result_str)[min_len] = 0;
    return result_str;
  }

  // Return null if memory allocation failed
  return (void *)0x0;
}
