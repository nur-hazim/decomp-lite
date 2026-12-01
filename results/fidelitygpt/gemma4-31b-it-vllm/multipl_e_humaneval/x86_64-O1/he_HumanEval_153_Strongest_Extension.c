char *find_longest_filtered_string(char *prefix, char **string_list, unsigned long list_size)
{
  char *longest_str = NULL;
  int max_filtered_len = 0;
  unsigned long i;

  if (prefix == NULL || string_list == NULL || list_size == 0) {
    return NULL;
  }

  for (i = 0; i < list_size; ++i) {
    char *current_str = string_list[i]; //fixed I1
    if (current_str != NULL) {
      int filtered_len = 0;
      int penalty_len = 0;
      int j = 0;
      
      while (current_str[j] != '\0') {
        char c = current_str[j];
        if ((unsigned char)c + 0xbfU < 0x1a) { //fixed I2
          filtered_len++;
        } else if ((unsigned char)c + 0x9fU < 0x1a) { //fixed I2
          penalty_len++;
        }
        j++;
      }

      int net_len = filtered_len - penalty_len;
      if (net_len > max_filtered_len) {
        max_filtered_len = net_len;
        longest_str = current_str;
      }
    }
  }

  if (longest_str == NULL) {
    return NULL;
  }

  size_t prefix_len = strlen(prefix); //fixed I4
  size_t str_len = strlen(longest_str); //fixed I4
  size_t total_size = prefix_len + str_len + 2;
  char *result = (char *)malloc(total_size); //fixed I5

  if (result != NULL) {
    memcpy(result, prefix, prefix_len); //fixed I4
    result[prefix_len] = '.'; //fixed I1, I2
    memcpy(result + prefix_len + 1, longest_str, str_len); //fixed I1
    result[prefix_len + str_len + 1] = '\0'; //fixed I1
  }

  return result;
}
