bool FUN_00101179(char *haystack, char *needle, ulong param_3, undefined8 param_4)
{
  bool found;
  size_t needle_len;
  size_t haystack_len;
  char *temp_needle;
  char *match_ptr;
  size_t i;
  size_t j;

  if (needle == (char *)0x0) {
    return false; //fixed
  }

  found = false;
  if (haystack != (char *)0x0) {
    needle_len = strlen(needle);
    if (needle_len == 0) {
      found = true; //fixed
    } else {
      haystack_len = strlen(haystack);
      if (needle_len <= haystack_len) {
        temp_needle = malloc(needle_len + 1);
        if (temp_needle != (char *)0x0) {
          for (i = 0; i < needle_len; i++) {
            for (j = 0; j < needle_len; j++) {
              temp_needle[j] = needle[(i + j) % needle_len]; //fixed
            }
            temp_needle[needle_len] = '\0';
            match_ptr = strstr(haystack, temp_needle);
            if (match_ptr != (char *)0x0) {
              free(temp_needle);
              found = true; //fixed
              break; //fixed
            }
          }
          free(temp_needle);
        }
      }
    }
  }

  return found; //fixed
}
