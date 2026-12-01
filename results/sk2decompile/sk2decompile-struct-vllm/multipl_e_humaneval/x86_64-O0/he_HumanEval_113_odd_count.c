char **_odd_strings(char **strings, unsigned long n) {
  char **odd_strings;
  if (n == 0) {
    odd_strings = NULL;
  } else {
    odd_strings = malloc(n * sizeof(char *));
    if (odd_strings != NULL) {
      char *template =
          "the number of odd elements in the string i of the input.";
      unsigned long template_length = strlen(template);
      unsigned long i;
      for (i = 0; i < n; i++) {
        char *string = strings[i];
        int count = 0;
        if (string != NULL) {
          unsigned long j;
          for (j = 0; string[j] != '\0'; j++) {
            char c = string[j];
            if (c == '1' || c == '3' || c == '5' || c == '7' || c == '9') {
              count++;
            }
          }
        }
        char count_string[24];
        int count_string_length = snprintf(count_string, 24, "%d", count);
        if (count_string_length < 0) {
          count_string_length = 0;
        }
        unsigned long i_count = 0;
        unsigned long k;
        for (k = 0; k < template_length; k++) {
          if (template[k] == 'i') {
            i_count++;
          }
        }
        char *odd_string =
            malloc(count_string_length * i_count + template_length - i_count +
                   1);
        if (odd_string != NULL) {
          unsigned long odd_string_index = 0;
          unsigned long template_index;
          for (template_index = 0; template_index < template_length;
               template_index++) {
            if (template[template_index] == 'i') {
              int count_string_index;
              for (count_string_index = 0;
                   count_string_index < count_string_length;
                   count_string_index++) {
                odd_string[odd_string_index] =
                    count_string[count_string_index];
                odd_string_index++;
              }
            } else {
              odd_string[odd_string_index] = template[template_index];
              odd_string_index++;
            }
          }
          odd_string[odd_string_index] = '\0';
          odd_strings[i] = odd_string;
        } else {
          odd_strings[i] = NULL;
        }
      }
    }
  }
  return odd_strings;
}
