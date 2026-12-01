char *convert_words_to_numbers(char *input_str)
{
  char *result;
  size_t input_len;
  char *input_copy;
  char **word_list;
  char *current_word;
  int *num_list;
  int word_count;
  int i;
  int j;
  int temp;
  long total_len;
  char *digit_words[10] = {
    "zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"
  };
  long stack_canary;

  stack_canary = __stack_chk_guard; //fixed I1, I4

  if ((input_str == (char *)0x0) || (*input_str == '\0')) {
    result = malloc(1);
    if (result != (char *)0x0) {
      *result = 0;
    }
    return result;
  }

  input_len = strlen(input_str);
  input_copy = malloc(input_len + 1);
  if (input_copy == (char *)0x0) {
    return (char *)0x0;
  }
  memcpy(input_copy, input_str, input_len + 1);

  word_list = malloc(input_len * sizeof(char *));
  if (word_list == (char *)0x0) {
    free(input_copy);
    return (char *)0x0;
  }

  current_word = strtok(input_copy, " ");
  word_count = 0;
  while (current_word != (char *)0x0) {
    word_list[word_count] = current_word; //fixed I1, I4
    current_word = strtok((char *)0x0, " ");
    word_count++; //fixed I4
  }

  num_list = malloc((word_count) * sizeof(int));
  if (num_list == (char *)0x0) {
    free(input_copy);
    free(word_list);
    return (char *)0x0;
  }

  for (i = 0; i < word_count; i++) {
    num_list[i] = -1; //fixed I1
    for (j = 0; j < 10; j++) {
      if (strcmp(word_list[i], digit_words[j]) == 0) {
        num_list[i] = j; //fixed I1
        break;
      }
    }
  }

  if (word_count != 0) {
    for (i = 0; i < word_count - 1; i++) {
      for (j = i + 1; j < word_count; j++) {
        if (num_list[i] < num_list[j]) { //fixed I1
          temp = num_list[i];
          num_list[i] = num_list[j]; //fixed I1
          num_list[j] = temp; //fixed I1
        }
      }
    }
  }

  total_len = 0;
  for (i = 0; i < word_count; i++) {
    total_len += strlen(digit_words[num_list[i]]) + (i < word_count - 1); //fixed I1, I3
  }

  result = malloc(total_len + 1);
  if (result != (char *)0x0) {
    *result = 0;
    for (i = 0; i < word_count; i++) {
      strcat(result, digit_words[num_list[i]]); //fixed I1, I3
      if (i < word_count - 1) {
        strcat(result, " "); //fixed I2
      }
    }
  }

  free(input_copy);
  free(word_list);
  free(num_list);

  if (stack_canary != __stack_chk_guard) { //fixed I1
    __stack_chk_fail();
  }

  return result;
}
