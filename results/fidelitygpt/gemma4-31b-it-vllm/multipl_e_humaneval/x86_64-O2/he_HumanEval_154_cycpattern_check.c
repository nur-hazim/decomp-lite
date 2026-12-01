undefined8 FUN_00101180(char *haystack, char *needle)
{
  size_t needle_len;
  size_t haystack_len;
  char *temp_needle;
  char *result;
  int i;

  if (needle == (char *)0x0) {
    return 0;
  }
  if (haystack == (char *)0x0) {
    return 0;
  }

  needle_len = strlen(needle);
  if (needle_len == 0) {
    return 1;
  }

  haystack_len = strlen(haystack);
  if (haystack_len < needle_len) {
    return 0;
  }

  temp_needle = malloc(needle_len + 1);
  if (temp_needle == (char *)0x0) {
    return 0;
  }

  for (i = 0; i >= - (int)needle_len; i--) { //fixed I3
    for (size_t j = 0; j < needle_len; j++) { //fixed I3, I4
      temp_needle[j] = needle[(j + i) % needle_len]; //fixed I4
    }
    temp_needle[needle_len] = '\0';
    result = strstr(haystack, temp_needle);
    if (result != (char *)0x0) {
      free(temp_needle);
      return 1;
    }
    if (i == - (int)needle_len) {
      break;
    }
  }

  free(temp_needle);
  return 0;
} //fixed
