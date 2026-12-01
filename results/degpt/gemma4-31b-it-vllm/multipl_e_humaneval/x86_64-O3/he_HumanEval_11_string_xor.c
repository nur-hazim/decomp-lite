void * compare_strings_to_buffer(char *str1, char *str2)
{
  size_t len1, len2, min_len;
  void *result;
  size_t i;

  // Check for null pointers to prevent segmentation faults
  if (param_1 == (char *)0x0) {
    return (void *)0x0;
  }

  if (param_2 == (char *)0x0) {
    return (void *)0x0;
  }

  // Calculate lengths and determine the shortest string to avoid out-of-bounds access
  len1 = strlen(param_1);
  len2 = strlen(param_2);
  min_len = (len2 < len1) ? len2 : len1;

  // Allocate memory for the result string including the null terminator
  result = malloc(min_len + 1);
  if (result == (void *)0x0) {
    return (void *)0x0;
  }

  // Iterate through the strings up to the length of the shortest input
  for (i = 0; i < min_len; ++i) {
    // Determine value based on whether characters at current index match
    byte match_val = (param_1[i] == param_2[i]) ? 
                     ((byte *)&DAT_00102010)[i % 16] : 
                     ((byte *)&DAT_00102000)[i % 16];
    
    // Process characters based on alignment or length constraints
    if (i < (min_len & ~0xFu) || (min_len < 16)) {
        // Map matching/non-matching characters to values from global lookup tables
        ((byte *)result)[i] = (param_1[i] == param_2[i]) ? 
                               ((byte *)&DAT_00102010)[i % 16] : 
                               ((byte *)&DAT_00102000)[i % 16];
    } else {
        // For the remaining tail, store '0' if characters match and '1' if they differ
        ((char *)result)[i] = (param_1[i] != param_2[i]) + '0';
    }
  }

  // Null-terminate the resulting string
  ((char *)result)[min_len] = 0;
  return result;
}
