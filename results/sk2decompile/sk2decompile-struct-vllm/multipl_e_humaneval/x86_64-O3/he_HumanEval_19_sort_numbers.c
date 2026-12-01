char *sort_string(const char *str) {
  char *result;
  if (str != NULL && *str != '\0') {
    const char *numbers[] = {"zero", "one", "two", "three", "four",
                             "five", "six", "seven", "eight", "nine"};
    char *str_copy;
    char **words;
    int *numbers_index;
    int words_count, i, j, temp;
    size_t result_len;
    result_len = strlen(str);
    str_copy = malloc(result_len + 1);
    if (str_copy == NULL) return NULL;
    memcpy(str_copy, str, result_len + 1);
    words = malloc(result_len);
    if (words == NULL) {
      free(str_copy);
      return NULL;
    }
    words_count = 0;
    char *token = strtok(str_copy, " ");
    while (token != NULL) {
      words[words_count] = token;
      words_count++;
      token = strtok(NULL, " ");
    }
    numbers_index = malloc(words_count * sizeof(int));
    if (numbers_index == NULL) {
      free(str_copy);
      free(words);
      return NULL;
    }
    for (i = 0; i < words_count; i++) {
      numbers_index[i] = -1;
      for (j = 0; j < 10; j++) {
        if (strcmp(words[i], numbers[j]) == 0) {
          numbers_index[i] = j;
          break;
        }
      }
    }
    for (i = 0; i < words_count; i++) {
      for (j = i + 1; j < words_count; j++) {
        if (numbers_index[i] > numbers_index[j]) {
          temp = numbers_index[i];
          numbers_index[i] = numbers_index[j];
          numbers_index[j] = temp;
        }
      }
    }
    result_len = 0;
    for (i = 0; i < words_count; i++)
      result_len += strlen(numbers[numbers_index[i]]);
    for (i = words_count - 1; i >= 0; i--)
      result_len += strlen(numbers[numbers_index[i]]);
    result = malloc(result_len + 1);
    if (result == NULL) {
      free(str_copy);
      free(words);
      free(numbers_index);
      return NULL;
    }
    result[0] = '\0';
    for (i = 0; i < words_count; i++) {
      strcat(result, numbers[numbers_index[i]]);
      strcat(result, " ");
    }
    for (i = words_count - 1; i >= 0; i--)
      strcat(result, numbers[numbers_index[i]]);
    free(str_copy);
    free(words);
    free(numbers_index);
  } else {
    result = malloc(1);
    if (result != NULL) result[0] = '\0';
  }
  return result;
}
