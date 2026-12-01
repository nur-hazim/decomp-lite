void *find_max_alpha_diff_string(char *prefix, char **string_array, ulong array_size)
{
  char *max_str = NULL;
  int max_diff = 0;
  bool first_valid = true;
  void *result = NULL;

  if (prefix == NULL || string_array == NULL || array_size == 0) {
    return NULL;
  }

  for (ulong i = 0; i < array_size; i++) {
    char *current_str = string_array[i]; //fixed I1
    if (current_str != NULL) {
      int upper_count = 0;
      int lower_count = 0;
      for (long j = 0; current_str[j] != '\0'; j++) {
        if (current_str[j] >= 'A' && current_str[j] <= 'Z') {
          upper_count++;
        }
        else if (current_str[j] > '`' && current_str[j] < '{') {
          lower_count++;
        }
      }
      int current_diff = upper_count - lower_count;
      if (first_valid || current_diff > max_diff) {
        first_valid = false;
        max_diff = current_diff;
        max_str = current_str;
      }
    }
  }

  if (max_str == NULL) {
    return NULL;
  }

  size_t prefix_len = strlen(prefix);
  size_t max_str_len = strlen(max_str); //fixed I4
  result = malloc(max_str_len + prefix_len + 2);

  if (result != NULL) {
    memcpy(result, prefix, prefix_len);
    ((char *)result)[prefix_len] = '.'; //fixed I1, I2
    memcpy((char *)result + prefix_len + 1, max_str, max_str_len); //fixed I1
    ((char *)result)[prefix_len + max_str_len + 1] = '\0'; //fixed I1
  }

  return result;
} //fixed
