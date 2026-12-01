void *find_lexicographically_largest_string(long string_array, ulong array_size)
{
  char *current_str;
  char *best_str;
  int max_unique_chars;
  int current_unique_chars;
  size_t len;
  void *result;
  ulong index;
  char unique_map[264];
  long stack_canary;

  if (array_size == 0 || string_array == 0) {
    return NULL;
  }

  stack_canary = __stack_chk_guard;
  max_unique_chars = -1;
  best_str = NULL;
  index = 0;

  do {
    current_str = *(char **)(string_array + index * 8);
    if (current_str != NULL) {
      // Initialize unique_map to zero
      memset(unique_map, 0, sizeof(unique_map));

      current_unique_chars = 0;
      unsigned char *ptr = (unsigned char *)current_str;
      while (*ptr != '\0') {
        if (unique_map[*ptr] == '\0') {
          unique_map[*ptr] = '\x01';
          current_unique_chars++;
        }
        ptr++;
      }

      if (best_str == NULL || current_unique_chars > max_unique_chars || 
         (current_unique_chars == max_unique_chars && strcmp(current_str, best_str) > 0)) {
        best_str = current_str;
        max_unique_chars = current_unique_chars;
      }
    }
    index++;
  } while (index < array_size);

  if (best_str == NULL) {
    result = NULL;
  } else {
    len = strlen(best_str);
    result = malloc(len + 1);
    if (result != NULL) {
      strcpy(result, best_str);
    }
  }

  if (stack_canary == __stack_chk_guard) {
    return result;
  }
  __stack_chk_fail();
} //fixed
