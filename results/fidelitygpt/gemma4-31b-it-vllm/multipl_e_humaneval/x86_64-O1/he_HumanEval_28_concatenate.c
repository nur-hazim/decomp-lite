char *concatenate_strings(char **string_array, long count)
{
  char *result;
  char **current_str;
  size_t total_length;
  size_t current_len;
  char *dest;

  if (count == 0) {
    result = malloc(1);
    if (result == NULL) {
      return NULL;
    }
  }
  else {
    total_length = 0;
    current_str = string_array;
    do {
      if (*current_str != NULL) {
        total_length += strlen(*current_str);
      }
      current_str++;
    } while (current_str != string_array + count);

    result = malloc(total_length + 1);
    if (result == NULL) {
      return NULL;
    }

    dest = result;
    current_str = string_array;
    do {
      if (*current_str != NULL) {
        current_len = strlen(*current_str);
        memcpy(dest, *current_str, current_len);
        dest += current_len;
      }
      current_str++;
    } while (current_str != string_array + count);
  }

  *dest = '\0'; //fixed
  return result; //fixed
} //fixed
