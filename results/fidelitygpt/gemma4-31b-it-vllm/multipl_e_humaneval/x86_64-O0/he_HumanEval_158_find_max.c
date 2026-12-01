char *find_longest_unique_string(char **string_array, ulong array_size)
{
  char *longest_str;
  int max_unique_chars;
  int current_unique_chars;
  char *current_str;
  char *result;
  size_t len;
  char unique_map[256];
  int i;

  if (string_array == NULL || array_size == 0) {
    return NULL;
  }

  longest_str = NULL;
  max_unique_chars = -1;

  for (i = 0; i < array_size; i++) {
    current_str = string_array[i]; //fixed I1
    if (current_str != NULL) {
      memset(unique_map, 0, sizeof(unique_map)); //fixed I3, I4
      current_unique_chars = 0;

      for (int j = 0; current_str[j] != '\0'; j++) {
        unsigned char c = (unsigned char)current_str[j];
        if (unique_map[c] != 1) {
          unique_map[c] = 1;
          current_unique_chars++;
        }
      }

      if ((longest_str == NULL) || (current_unique_chars > max_unique_chars) ||
          (current_unique_chars == max_unique_chars && strcmp(current_str, longest_str) < 0)) {
        max_unique_chars = current_unique_chars;
        longest_str = current_str;
      }
    }
  }

  if (longest_str == NULL) {
    result = NULL;
  }
  else {
    len = strlen(longest_str); //fixed I4
    result = malloc(len + 1);
    if (result != NULL) {
      strcpy(result, longest_str);
    }
  }

  return result; //fixed I6
} //fixed
