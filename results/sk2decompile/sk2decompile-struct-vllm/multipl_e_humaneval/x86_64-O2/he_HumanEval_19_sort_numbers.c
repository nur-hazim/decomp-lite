char *sort_string(char *str) {
  char *result;
  char *str_copy;
  char **words;
  int *numbers;
  char *num_words[10];
  int num_words_count, i, j, temp;
  size_t len;
  if (str == NULL || *str == '\0') {
    result = malloc(1);
    if (result != NULL) {
      *result = '\0';
    }
    return result;
  }
  num_words[0] = "zero";
  num_words[1] = "one";
  num_words[2] = "two";
  num_words[3] = "three";
  num_words[4] = "four";
  num_words[5] = "five";
  num_words[6] = "six";
  num_words[7] = "seven";
  num_words[8] = "eight";
  num_words[9] = "nine";
  len = strlen(str) + 1;
  str_copy = malloc(len);
  if (str_copy == NULL) {
    return NULL;
  }
  memcpy(str_copy, str, len);
  words = malloc(len);
  if (words == NULL) {
    free(str_copy);
    return NULL;
  }
  num_words_count = 0;
  char *token = strtok(str_copy, " ");
  while (token != NULL) {
    words[num_words_count++] = token;
    token = strtok(NULL, " ");
  }
  numbers = malloc(num_words_count * sizeof(int));
  if (numbers == NULL) {
    free(str_copy);
    free(words);
    return NULL;
  }
  for (i = 0; i < num_words_count; i++) {
    numbers[i] = -1;
    for (j = 0; j < 10; j++) {
      if (strcmp(words[i], num_words[j]) == 0) {
        numbers[i] = j;
        break;
      }
    }
  }
  for (i = 0; i < num_words_count; i++) {
    for (j = i + 1; j < num_words_count; j++) {
      if (numbers[j] < numbers[i]) {
        temp = numbers[j];
        numbers[j] = numbers[i];
        numbers[i] = temp;
      }
    }
  }
  len = 0;
  for (i = 0; i < num_words_count; i++) {
    len += strlen(num_words[numbers[i]]);
    if (i < num_words_count - 1) {
      len++;
    }
  }
  result = malloc(len + 1);
  if (result == NULL) {
    free(str_copy);
    free(words);
    free(numbers);
    return NULL;
  }
  result[0] = '\0';
  for (i = 0; i < num_words_count; i++) {
    strcat(result, num_words[numbers[i]]);
    if (i < num_words_count - 1) {
      strcat(result, " ");
    }
  }
  free(str_copy);
  free(words);
  free(numbers);
  return result;
}
