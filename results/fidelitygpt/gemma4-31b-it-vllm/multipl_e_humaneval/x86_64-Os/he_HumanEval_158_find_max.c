char* find_longest_unique_string(char **string_array, size_t array_size)
{
  char unique_chars[256];
  long stack_canary;
  char *longest_str = NULL;
  int max_len = -1;
  size_t i;

  stack_canary = __stack_chk_guard; //fixed I1
  if (string_array == NULL || array_size == 0) {
    return NULL;
  }

  for (i = 0; i < array_size; i++) {
    char *current_str = string_array[i]; //fixed I1
    if (current_str != NULL) {
      int current_unique_count = 0;
      
      // Initialize unique_chars array to 0
      memset(unique_chars, 0, sizeof(unique_chars)); //fixed I3, I4

      char *ptr = current_str;
      while (*ptr != '\0') {
        unsigned char c = (unsigned char)*ptr;
        if (unique_chars[c] == 0) {
          unique_chars[c] = 1;
          current_unique_count++;
        }
        ptr++;
      }

      if (current_unique_count > max_len) {
        max_len = current_unique_count;
        longest_str = current_str;
      } else if (current_unique_count == max_len) {
        if (longest_str == NULL || strcmp(current_str, longest_str) > 0) {
          longest_str = current_str;
        }
      }
    }
  }

  char *result = NULL;
  if (longest_str != NULL) {
    size_t len = strlen(longest_str); //fixed I4
    result = malloc(len + 1);
    if (result != NULL) {
      strcpy(result, longest_str); //fixed I4, I6
    }
  }

  if (stack_canary != __stack_chk_guard) { //fixed I3
    __stack_chk_fail();
  }

  return result; //fixed I5
}
