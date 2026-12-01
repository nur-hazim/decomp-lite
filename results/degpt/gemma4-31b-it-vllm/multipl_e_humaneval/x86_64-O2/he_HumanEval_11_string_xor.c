void * compare_strings_binary(char *str1, char *str2)
{
  size_t min_len;
  size_t i;
  void *result_str;

  // Check for null pointer inputs
  if (str1 == (char *)0x0 || str2 == (char *)0x0) {
    return (void *)0x0;
  }

  // Determine the length of the shorter string to avoid buffer overflow
  min_len = strlen(str1);
  i = strlen(str2);
  if (i < min_len) {
    min_len = i;
  }

  // Allocate memory for the result string (length of shortest string + null terminator)
  result_str = malloc(min_len + 1);
  if (result_str != (void *)0x0) {
    // Compare characters: '1' if different, '0' if identical
    for (i = 0; i < min_len; i++) {
      ((char *)result_str)[i] = (str1[i] != str2[i]) + '0';
    }
    // Null-terminate the resulting string
    ((char *)result_str)[min_len] = 0;
    return result_str;
  }

  // Return null if memory allocation failed
  return (void *)0x0;
}
