char *concatenate_strings(char **string_array, size_t count)

{
  char *result;
  size_t total_length;
  long current_length;
  size_t str_len;
  char *current_ptr;
  size_t i;

  current_length = 0;
  for (i = 0; i < count; i++) {
    if (string_array[i] != NULL) { //fixed
      str_len = strlen(string_array[i]); //fixed
      current_length = current_length + str_len;
    }
  }

  result = malloc(current_length + 1);
  if (result == NULL) {
    return NULL; //fixed
  }
  else {
    current_ptr = result;
    for (i = 0; i < count; i++) {
      if (string_array[i] != NULL) { //fixed
        str_len = strlen(string_array[i]); //fixed
        memcpy(current_ptr, string_array[i], str_len); //fixed
        current_ptr = current_ptr + str_len;
      }
    }
    *current_ptr = '\0';
  }
  return result;
}
