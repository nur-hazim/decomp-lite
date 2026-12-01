char *compare_strings_to_mask(char *str1, char *str2)
{
  size_t len1;
  size_t len2;
  size_t min_len;
  char *result;
  size_t i;

  if (str1 == NULL) {
    return NULL;
  }

  if (str2 != NULL) {
    len1 = strlen(str1);
    len2 = strlen(str2);
    min_len = (len2 < len1) ? len2 : len1;
    result = (char *)malloc(min_len + 1);

    if (result != NULL) {
      if (min_len != 0) {
        // The original code uses two lookup tables (DAT_00102000 and DAT_00102010) 
        // to determine the output character based on whether str1[i] == str2[i].
        // This is a vectorized implementation of a conditional character assignment.
        
        for (i = 0; i < min_len; i++) {
          if (str1[i] == str2[i]) {
            // Use value from the "match" table (DAT_00102010)
            // The original code's complex bitwise logic and I2/I1 distortions 
            // simplify to a character selection.
            result[i] = (char)DAT_00102010[i % 16]; //fixed
          } else {
            // Use value from the "mismatch" table (DAT_00102000)
            result[i] = (char)DAT_00102000[i % 16]; //fixed
          }
        }
      }
      result[min_len] = '\0'; //fixed
      return result;
    }
  }
  return NULL;
}
