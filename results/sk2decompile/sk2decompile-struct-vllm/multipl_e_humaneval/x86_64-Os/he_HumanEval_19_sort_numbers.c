char *_sort_articles(const char *str) {
  char *ret;
  if (str == NULL || str[0] == '\0') {
    ret = (char *)malloc(1);
    if (ret != NULL) ret[0] = '\0';
    return ret;
  }
  const char *articles[] = {"a", "the", "an", "and", "but",
                            "or", "for", "nor", "on",  "at"};
  char *str_copy;
  char **words;
  int *articles_index;
  int num_words, i, j, len;
  str_copy = (char *)malloc(strlen(str) + 1);
  if (str_copy == NULL) return NULL;
  strcpy(str_copy, str);
  words = (char **)malloc(strlen(str) * sizeof(char *));
  if (words == NULL) {
    free(str_copy);
    return NULL;
  }
  num_words = 0;
  char *token = strtok(str_copy, " ");
  while (token != NULL) {
    words[num_words] = token;
    num_words++;
    token = strtok(NULL, " ");
  }
  if (num_words == 0) {
    free(str_copy);
    free(words);
    ret = (char *)malloc(1);
    if (ret != NULL) ret[0] = '\0';
    return ret;
  }
  articles_index = (int *)malloc(num_words * sizeof(int));
  if (articles_index == NULL) {
    free(str_copy);
    free(words);
    return NULL;
  }
  for (i = 0; i < num_words; i++) {
    articles_index[i] = -1;
    for (j = 0; j < 10; j++) {
      if (strcmp(words[i], articles[j]) == 0) {
        articles_index[i] = j;
        break;
      }
    }
  }
  for (i = 0; i < num_words - 1; i++) {
    for (j = i + 1; j < num_words; j++) {
      if (articles_index[i] > articles_index[j]) {
        len = articles_index[i];
        articles_index[i] = articles_index[j];
        articles_index[j] = len;
      }
    }
  }
  len = 0;
  for (i = 0; i < num_words; i++) {
    len += strlen(articles[articles_index[i]]);
    if (i < num_words - 1) len++;
  }
  ret = (char *)malloc(len + 1);
  if (ret == NULL) {
    free(str_copy);
    free(words);
    return NULL;
  }
  ret[0] = '\0';
  for (i = 0; i < num_words; i++) {
    strcat(ret, articles[articles_index[i]]);
    if (i < num_words - 1) strcat(ret, " ");
  }
  free(str_copy);
  free(words);
  free(articles_index);
  return ret;
}
