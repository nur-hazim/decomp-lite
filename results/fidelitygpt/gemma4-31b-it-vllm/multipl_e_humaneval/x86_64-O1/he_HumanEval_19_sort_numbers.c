char *convert_words_to_numbers(char *input_str)
{
  char *result;
  size_t len;
  char *input_copy;
  char **word_list;
  char *current_word;
  int *number_array;
  int word_count;
  int i;
  int j;
  long total_len;
  int *sort_ptr;
  long stack_canary;
  char *digit_words[10];

  stack_canary = __stack_chk_guard; //fixed I1, I4
  if ((input_str == (char *)0x0) || (*input_str == '\0')) {
    result = malloc(1);
    if (result != (char *)0x0) {
      *result = 0;
    }
    goto EXIT;
  }

  digit_words[0] = "zero";
  digit_words[1] = "one";
  digit_words[2] = "two";
  digit_words[3] = "three";
  digit_words[4] = "four";
  digit_words[5] = "five";
  digit_words[6] = "six";
  digit_words[7] = "seven";
  digit_words[8] = "eight";
  digit_words[9] = "nine";

  len = strlen(input_str);
  input_copy = malloc(len + 1);
  if (input_copy == (char *)0x0) {
    result = (char *)0x0;
    goto EXIT;
  }
  __strcpy_chk(input_copy, input_str, len + 1);

  word_list = malloc(len * sizeof(char *));
  if (word_list == (char *)0x0) {
    free(input_copy);
    result = (char *)0x0; //fixed I4
    goto EXIT;
  }

  current_word = strtok(input_copy, " ");
  word_count = 0;
  while (current_word != (char *)0x0) {
    word_list[word_count] = current_word; //fixed I1, I4
    word_count++;
    current_word = strtok((char *)0x0, " ");
  }

  if (word_count != 0) {
    number_array = malloc(word_count * sizeof(int));
    if (number_array == (void *)0x0) {
      free(input_copy);
      free(word_list);
      result = (char *)0x0; //fixed I4
      goto EXIT;
    }

    for (i = 0; i < word_count; i++) {
      number_array[i] = -1; //fixed I1
      char *word = word_list[i]; //fixed I1
      for (j = 0; j < 10; j++) {
        if (strcmp(word, digit_words[j]) == 0) {
          number_array[i] = j; //fixed I1
          break;
        }
      }
    }

    // Bubble sort the numbers
    for (i = 0; i < word_count; i++) {
      for (j = 0; j < word_count - i - 1; j++) {
        if (number_array[j] > number_array[j + 1]) { //fixed I1
          int temp = number_array[j];
          number_array[j] = number_array[j + 1];
          number_array[j + 1] = temp; //fixed I1
        }
      }
    }

    total_len = 0;
    for (i = 0; i < word_count; i++) {
      total_len += strlen(digit_words[number_array[i]]); //fixed I1
      if (i < word_count - 1) {
        total_len++;
      }
    }

    result = malloc(total_len + 1);
    if (result == (char *)0x0) {
      free(input_copy);
      free(word_list);
      free(number_array);
      goto EXIT;
    }
    *result = 0;

    for (i = 0; i < word_count; i++) {
      __strcat_chk(result, digit_words[number_array[i]], total_len + 1); //fixed I1
      if (i < word_count - 1) {
        __strcat_chk(result, " ", total_len + 1); //fixed I2
      }
    }
    free(input_copy);
    free(word_list);
    free(number_array);
    goto EXIT;
  }

  free(input_copy);
  free(word_list);
  result = malloc(1);
  if (result != (char *)0x0) {
    *result = 0;
  }

EXIT:
  if (stack_canary != __stack_chk_guard) { //fixed I3
    __stack_chk_fail();
  }
  return result;
} //fixed
