char *concatenate_with_longest_string(char *prefix, char **string_array, ulong array_size)
{
  char *longest_str = NULL;
  int max_weight = 0;
  char *result = NULL;

  if (prefix != NULL && string_array != NULL && array_size != 0) {
    for (ulong i = 0; i < array_size; ++i) {
      char *current_str = string_array[i]; //fixed I1
      if (current_str != NULL) {
        int weight_pos = 0;
        int weight_neg = 0;
        for (char *p = current_str; *p != '\0'; ++p) {
          if ((unsigned char)(*p + 0xbf) < 0x1a) {
            weight_pos++;
          }
          else {
            weight_neg += (unsigned char)(*p + 0x9f) < 0x1a;
          }
        }
        
        int current_weight = weight_pos - weight_neg;
        if (current_weight > max_weight) {
          max_weight = current_weight;
          longest_str = current_str;
        }
      }
    }

    if (longest_str != NULL) {
      size_t prefix_len = strlen(prefix);
      size_t longest_len = strlen(longest_str);
      size_t total_size = prefix_len + longest_len + 2;
      
      result = malloc(total_size);
      if (result != NULL) {
        memcpy(result, prefix, prefix_len);
        result[prefix_len] = '.';
        memcpy(result + prefix_len + 1, longest_str, longest_len);
        result[prefix_len + longest_len + 1] = '\0';
      }
    }
  }
  return result;
} //fixed
