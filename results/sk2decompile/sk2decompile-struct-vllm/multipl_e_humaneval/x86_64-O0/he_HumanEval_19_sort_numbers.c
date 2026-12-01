char *sort_string(char *str) {
  char *result;
  char *str_copy;
  char **words;
  int *numbers;
  int num_words, i, j, temp, result_len;
  char *num_strings[10];
  num_strings[0] = "zero";
  num_strings[1] = "one";
  num_strings[2] = "two";
  num_strings[3] = "three";
  num_strings[4] = "four";
  num_strings[5] = "five";
  num_strings[6] = "six";
  num_strings[7] = "seven";
  num_strings[8] = "eight";
  num_strings[9] = "nine";
  if (str == NULL || str[0] == '\0') {
    result = malloc(1);
    if (result != NULL) result[0] = '\0';
    return result;
  }
  str_copy = malloc(strlen(str) + 1);
  if (str_copy == NULL) return NULL;
  strcpy(str_copy, str);
  words = malloc(strlen(str) * sizeof(char *));
  if (words == NULL) {
    free(str_copy);
    return NULL;
  }
  num_words = 0;
  char *token = strtok(str_copy, " ");
  while (token != NULL) {
    words[num_words] = token;
    token = strtok(NULL, " ");
    num_words++;
  }
  if (num_words == 0) {
    free(str_copy);
    free(words);
    result = malloc(1);
    if (result != NULL) result[0] = '\0';
    return result;
  }
  numbers = malloc(num_words * sizeof(int));
  if (numbers == NULL) {
    free(str_copy);
    free(words);
    return NULL;
  }
  for (i = 0; i < num_words; i++) {
    numbers[i] = -1;
    for (j = 0; j < 10; j++) {
      if (strcmp(words[i], num_strings[j]) == 0) {
        numbers[i] = j;
        break;
      }
    }
  }
  for (i = 0; i < num_words - 1; i++) {
    for (j = i + 1; j < num_words; j++) {
      if (numbers[j] < numbers[i]) {
        temp = numbers[i];
        numbers[i] = numbers[j];
        numbers[j] = temp;
      }
    }
  }
  result_len = 0;
  for (i = 0; i < num_words; i++) {
    result_len += strlen(num_strings[numbers[i]]);
    if (i < num_words - 1) result_len++;
  }
  result = malloc(result_len + 1);
  if (result == NULL) {
    free(str_copy);
    free(words);
    free(numbers);
    return NULL;
  }
  result[0] = '\0';
  for (i = 0; i < num_words; i++) {
    strcat(result, num_strings[numbers[i]]);
    if (i < num_words - 1) {
      int result_len = strlen(result);
      result[result_len] = ' ';
      result[result_len + 1] = '\0';
    }
  }
  free(str_copy);
  free(words);
  free(numbers);
  return result;
}
