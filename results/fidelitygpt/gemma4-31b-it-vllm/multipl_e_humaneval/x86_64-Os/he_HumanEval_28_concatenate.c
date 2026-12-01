char *concatenate_strings(char **string_array, long count)
{
  size_t total_length;
  char *result_buffer;
  char *current_pos;
  long i;

  total_length = 0;
  for (i = 0; i < count; i++) {
    if (string_array[i] != (char *)0) {
      total_length += strlen(string_array[i]);
    }
  }

  result_buffer = malloc(total_length + 1);
  if (result_buffer != (char *)0) {
    current_pos = result_buffer;
    for (i = 0; i < count; i++) {
      char *str = string_array[i];
      if (str != (char *)0) {
        size_t len = strlen(str);
        memcpy(current_pos, str, len);
        current_pos += len;
      }
    }
    *current_pos = '\0';
  }
  return result_buffer;
} //fixed
