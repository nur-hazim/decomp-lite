void * compare_strings(char *str1, char *str2)
{
  size_t min_len;
  size_t len2;
  void *result;
  ulong i;

  // Check for null pointer arguments
  if (str1 == (char *)0x0 || str2 == (char *)0x0) {
    return (void *)0x0;
  }

  // Determine the length of the shorter string to avoid buffer overflow
  min_len = strlen(str1);
  len2 = strlen(str2);
  if (len2 < min_len) {
    min_len = len2;
  }

  // Allocate memory for the result string plus null terminator
  result = malloc(min_len + 1);
  if (result != (void *)0x0) {
    // Compare characters: '0' (0x30) if they match, '1' (0x31) if they differ
    for (i = 0; i < min_len; i++) {
      ((char *)result)[i] = (str1[i] == str2[i]) ? 0x30 : 0x31;
    }
    // Null-terminate the resulting string
    ((char *)result)[min_len] = 0;
  }

  return result;
}
