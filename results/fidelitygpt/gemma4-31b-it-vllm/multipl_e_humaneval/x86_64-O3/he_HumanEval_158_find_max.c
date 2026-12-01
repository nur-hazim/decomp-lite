char* find_longest_string(char **string_array, unsigned long array_size)
{
  char *longest_str = NULL;
  int max_len = -1;
  unsigned long index;
  char *current_str;
  char *temp_str;
  int current_len;
  char seen[256];
  long stack_canary;

  stack_canary = __stack_chk_guard;

  if (string_array != NULL && array_size != 0) {
    index = 0;
    do {
      current_str = string_array[index];
      if (current_str != NULL) {
        memset(seen, 0, sizeof(seen));
        
        current_len = 0;
        if (*current_str == 0) {
          current_len = 0;
        }
        else {
          temp_str = current_str + 1;
          do {
            unsigned char char_val = *temp_str;
            while (seen[char_val] != '\0') {
              char_val = *temp_str;
              temp_str++;
              if (char_val == 0) break;
            }
            if (char_val == 0) break;
            seen[char_val] = '\x01';
            current_len++;
            temp_str++;
          } while (*temp_str != 0);
        }

        if ((longest_str != NULL && current_len <= max_len) && 
            (max_len == current_len && strcmp(current_str, longest_str) > 0)) {
          // Keep existing longest_str
        } else if (current_len > max_len || (current_len == max_len && strcmp(current_str, longest_str) > 0)) {
          longest_str = current_str;
          max_len = current_len;
        }
      }
      index++;
    } while (index < array_size);

    if (longest_str != NULL) {
      size_t len = strlen(longest_str) + 1;
      char *result = malloc(len);
      if (result != NULL) {
        memcpy(result, longest_str, len);
        if (__stack_chk_guard == stack_canary) {
          return result;
        }
      }
    }
  }

  if (__stack_chk_guard != stack_canary) {
    __stack_chk_fail();
  }
  return NULL;
} //fixed
