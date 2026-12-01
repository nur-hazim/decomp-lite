string_array_t _string_array_create(char **strings, size_t size) {
  string_array_t array;
  array.size = size;
  array.strings = (char **)malloc(size * sizeof(char *));
  if (array.strings == NULL) {
    array.size = 0;
    return array;
  }
  for (int i = 0; i < size; i++) {
    int count = 0;
    char *p = strings[i];
    while (p != NULL && *p != '\0') {
      if (*p >= '0' && *p <= '9') {
        count++;
      }
      p++;
    }
    char num_str[20];
    int num_str_len = snprintf(num_str, 20, "the number of odd elements in the "
                                           "string i of the input. %d",
                               count);
    char template[] =
        "the number of odd elements in the string i of the input.";
    int template_i_count = 0;
    for (int i = 0; i < sizeof(template); i++) {
      if (template[i] == 'i') {
        template_i_count++;
      }
    }
    char *new_str = (char *)malloc(num_str_len + template_i_count);
    if (new_str != NULL) {
      int new_str_index = 0;
      int num_str_index = 0;
      for (int i = 0; i < sizeof(template); i++) {
        if (template[i] == 'i') {
          memcpy(new_str + new_str_index, num_str + num_str_index, num_str_len);
          new_str_index += num_str_len;
          num_str_index += num_str_len;
        } else {
          new_str[new_str_index] = template[i];
          new_str_index++;
        }
      }
      new_str[new_str_index] = '\0';
    }
    array.strings[i] = new_str;
  }
  return array;
}
