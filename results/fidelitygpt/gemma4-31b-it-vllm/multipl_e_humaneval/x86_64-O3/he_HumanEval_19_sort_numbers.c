char *convert_words_to_numbers(char *input_str)
{
  long stack_canary;
  char *temp_buf;
  char **word_list;
  int *num_list;
  char *current_word;
  int word_count;
  int i;
  int val;
  size_t total_len;
  char *result_str;
  char *digit_map[] = {
    "zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"
  };

  stack_canary = *(long *)(in_FS_OFFSET + 0x28); //fixed I1

  if ((input_str == (char *)0x0) || (*input_str == '\0')) {
    result_str = malloc(1);
    if (result_str != (char *)0x0) {
      *result_str = 0;
    }
    goto STACK_CHECK;
  }

  size_t input_len = strlen(input_str);
  temp_buf = malloc(input_len + 1); //fixed I4
  if (temp_buf == (char *)0x0) {
    result_str = (char *)0x0;
    goto STACK_CHECK;
  }

  memcpy(temp_buf, input_str, input_len + 1); //fixed I4
  word_list = malloc(input_len * sizeof(char *));
  if (word_list == (char *)0x0) {
    free(temp_buf);
    result_str = (char *)0x0;
    goto STACK_CHECK;
  }

  current_word = strtok(temp_buf, " ");
  word_count = 0;
  while (current_word != (char *)0x0) {
    word_list[word_count] = current_word; //fixed I1
    word_count++;
    current_word = strtok((char *)0x0, " ");
  }

  num_list = malloc(word_count * sizeof(int));
  if (num_list == (char *)0x0) {
    free(temp_buf);
    free(word_list);
    result_str = (char *)0x0;
    goto STACK_CHECK;
  }

  for (i = 0; i < word_count; i++) {
    char *word = word_list[i]; //fixed I1
    num_list[i] = -1;
    if (strcmp(word, "zero") == 0) num_list[i] = 0;
    else if (strcmp(word, "one") == 0) num_list[i] = 1;
    else if (strcmp(word, "two") == 0) num_list[i] = 2;
    else if (strcmp(word, "three") == 0) num_list[i] = 3;
    else if (strcmp(word, "four") == 0) num_list[i] = 4;
    else if (strcmp(word, "five") == 0) num_list[i] = 5;
    else if (strcmp(word, "six") == 0) num_list[i] = 6;
    else if (strcmp(word, "seven") == 0) num_list[i] = 7;
    else if (strcmp(word, "eight") == 0) num_list[i] = 8;
    else if (strcmp(word, "nine") == 0) num_list[i] = 9;
    //fixed I3
  }

  // Bubble sort the numbers
  for (i = 0; i < word_count - 1; i++) {
    for (int j = 0; j < word_count - i - 1; j++) {
      if (num_list[j] > num_list[j + 1]) {
        int temp = num_list[j];
        num_list[j] = num_list[j + 1];
        num_list[j + 1] = temp;
      }
    }
  } //fixed I1, I4

  total_len = 0;
  for (i = 0; i < word_count; i++) {
    total_len += strlen(digit_map[num_list[i]]) + 1; //fixed I1
  }

  result_str = malloc(total_len + 1);
  if (result_str != (char *)0x0) {
    *result_str = 0;
    for (i = 0; i < word_count; i++) {
      strcat(result_str, digit_map[num_list[i]]); //fixed I4
      strcat(result_str, " "); //fixed I2
    }
  }

  free(temp_buf);
  free(word_list);
  free(num_list);

STACK_CHECK:
  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) { //fixed I1
    __stack_chk_fail();
  }
  return result_str;
}
