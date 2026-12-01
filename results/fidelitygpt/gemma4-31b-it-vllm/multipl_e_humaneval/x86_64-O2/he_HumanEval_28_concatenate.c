char *concatenate_strings(char **string_array, long count)
{
  char *result;
  char **current_str;
  size_t total_length;
  size_t current_len;
  char *dest;

  if (count == 0) {
    result = malloc(1);
    if (result == (char *)0x0) {
      return (char *)0x0;
    }
  }
  else {
    char **end_str = string_array + count;
    total_length = 0;
    current_str = string_array;
    do {
      if (*current_str != (char *)0x0) {
        total_length = total_length + strlen(*current_str);
      }
      current_str = current_str + 1;
    } while (current_str != end_str);

    result = malloc(total_length + 1);
    if (result == (char *)0x0) {
      return (char *)0x0;
    }
    
    dest = result;
    current_str = string_array;
    do {
      char *s = *current_str;
      if (s != (char *)0x0) {
        current_len = strlen(s);
        memcpy(dest, s, current_len);
        dest = dest + current_len;
      }
      current_str = current_str + 1;
    } while (current_str != end_str);
  }
  *dest = 0; // Fixed: correctly null-terminate the end of the concatenated string
  return result;
} //fixed
