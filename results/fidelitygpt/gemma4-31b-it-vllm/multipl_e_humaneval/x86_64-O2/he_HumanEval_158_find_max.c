char* find_longest_string(char **string_array, unsigned long array_size)
{
  char *longest_str = NULL;
  int max_len = -1;
  unsigned long index;
  char *current_str;
  int current_len;
  char charset[264];
  long stack_canary;

  stack_canary = __stack_chk_guard;
  if (string_array != NULL && array_size != 0) {
    index = 0;
    do {
      current_str = string_array[index];
      if (current_str != NULL) {
        memset(charset, 0, sizeof(charset));
        
        current_len = 0;
        if (*current_str != 0) {
          char *ptr = current_str;
          while (*ptr != 0) {
            if (charset[(unsigned char)*ptr] == '\0') {
              charset[(unsigned char)*ptr] = '\x01';
              current_len++;
            }
            ptr++;
          }
        }

        if ((longest_str != NULL && current_len <= max_len) && 
            (max_len == current_len && strcmp(current_str, longest_str) > 0)) {
          longest_str = current_str;
        } else if (current_len > max_len) {
          max_len = current_len;
          longest_str = current_str;
        }
      }
      index++;
    } while (index < array_size);

    if (longest_str != NULL) {
      size_t len = strlen(longest_str) + 1;
      char *result = malloc(len);
      if (result != NULL) {
        memcpy(result, longest_str, len);
        if (stack_canary == __stack_chk_guard) {
          return result;
        }
      }
    }
  }

  if (stack_canary != __stack_chk_guard) {
    __stack_chk_fail();
  }
  return NULL;
} //fixed
