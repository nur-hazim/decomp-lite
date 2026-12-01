char *sort_number_words(char *input)
{
  char *result;
  size_t len;
  char *input_copy;
  char **words;
  int *indices;
  int word_count;
  int i, j;
  int temp;
  long total_len = 0;
  long stack_canary;
  const char *number_map[10] = {
    "zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"
  };

  stack_canary = *(long *)(in_FS_OFFSET + 0x28); //fixed

  if ((input == (char *)0x0) || (*input == '\0')) {
    result = malloc(1);
    if (result != (char *)0x0) {
      *result = '\0';
    }
    return result;
  }

  len = strlen(input);
  input_copy = malloc(len + 1);
  if (input_copy == (char *)0x0) {
    return (char *)0x0; //fixed
  }

  strcpy(input_copy, input);
  words = malloc(len * 8); // Simplified allocation for pointer array
  if (words == (void *)0x0) {
    free(input_copy);
    return (char *)0x0; //fixed
  }

  word_count = 0;
  char *token = strtok(input_copy, " ");
  while (token != (char *)0x0) {
    words[word_count] = token; //fixed
    token = strtok((char *)0x0, " ");
    word_count = word_count + 1;
  }

  if (word_count == 0) {
    free(input_copy);
    free(words);
    result = malloc(1);
    if (result != (char *)0x0) {
      *result = '\0';
    }
  }
  else {
    indices = malloc(word_count * sizeof(int));
    if (indices == (void *)0x0) {
      free(input_copy);
      free(words);
      return (char *)0x0; //fixed
    }

    for (i = 0; i < word_count; i++) {
      indices[i] = -1; //fixed
      for (j = 0; j < 10; j++) {
        if (strcmp(words[i], number_map[j]) == 0) { //fixed
          indices[i] = j; //fixed
          break;
        }
      }
    }

    // Bubble sort to order words by their numeric value
    for (i = 0; i < word_count - 1; i++) { //fixed
      for (j = i + 1; j < word_count; j++) { //fixed
        if (indices[j] < indices[i]) { //fixed
          temp = indices[i]; //fixed
          indices[i] = indices[j]; //fixed
          indices[j] = temp; //fixed
        }
      }
    }

    for (i = 0; i < word_count; i++) {
      total_len += strlen(number_map[indices[i]]); //fixed
      if (i < word_count - 1) {
        total_len += 1;
      }
    }

    result = malloc(total_len + 1);
    if (result == (char *)0x0) {
      free(input_copy); //fixed
      free(words); //fixed
      free(indices); //fixed
    }
    else {
      *result = '\0';
      for (i = 0; i < word_count; i++) {
        strcat(result, number_map[indices[i]]); //fixed
        if (i < word_count - 1) {
          len = strlen(result);
          result[len] = ' '; //fixed
          result[len + 1] = '\0'; //fixed
        }
      }
      free(input_copy); //fixed
      free(words); //fixed
      free(indices); //fixed
    }
  }

  if (stack_canary == *(long *)(in_FS_OFFSET + 0x28)) { //fixed
    return result; //fixed
  }
  __stack_chk_fail(); //fixed
}
