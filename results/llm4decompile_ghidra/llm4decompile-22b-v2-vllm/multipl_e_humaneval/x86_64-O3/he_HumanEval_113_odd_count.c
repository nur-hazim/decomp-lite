char** odd_counts(char** input, size_t input_len) {
  char** output = NULL;
  if (input_len > 0) {
    output = (char**)malloc(input_len * sizeof(char*));
    if (output != NULL) {
      for (size_t i = 0; i < input_len; i++) {
        char* str = input[i];
        int count = 0;
        if (str != NULL) {
          for (size_t j = 0; str[j] != '\0'; j++) {
            if (str[j] == 'a' || str[j] == 'e' || str[j] == 'i' || str[j] == 'o' || str[j] == 'u' || str[j] == 'y') {
              count++;
            }
          }
        }
        int len = __snprintf_chk(NULL, 24, 2, 24, "%d", count);
        char* num_str = (char*)malloc(len + 53);
        if (num_str != NULL) {
          char* format = "the number of odd elements in the string i of the input.";
          size_t j = 0;
          size_t k = 0;
          while (format[j] != '\0') {
            if (format[j] == 'i') {
              for (size_t x = 0; x < len; x++) {
                num_str[k++] = format[j];
              }
            } else {
              num_str[k++] = format[j];
            }
            j++;
          }
          num_str[k] = '\0';
        }
        output[i] = num_str;
      }
    }
  }
  return output;
}
