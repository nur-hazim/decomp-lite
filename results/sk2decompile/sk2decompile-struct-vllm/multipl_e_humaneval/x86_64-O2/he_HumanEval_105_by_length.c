numbers_t _sort_and_filter_numbers(unsigned long *numbers,
                                   unsigned long numbers_length) {
  numbers_t result;
  unsigned long filtered_numbers_length = 0;
  unsigned long *filtered_numbers;
  unsigned long i, j, min_index;
  char **filtered_numbers_strings;
  for (i = 0; i < numbers_length; i++) {
    if (numbers[i] >= 1 && numbers[i] <= 9) {
      filtered_numbers_length++;
    }
  }
  if (filtered_numbers_length == 0) {
    result.length = 0;
    result.numbers = NULL;
    return result;
  }
  filtered_numbers = malloc(filtered_numbers_length * sizeof(unsigned long));
  i = 0;
  for (j = 0; j < numbers_length; j++) {
    if (numbers[j] >= 1 && numbers[j] <= 9) {
      filtered_numbers[i] = numbers[j];
      i++;
    }
  }
  for (i = 0; i < filtered_numbers_length - 1; i++) {
    min_index = i;
    for (j = i + 1; j < filtered_numbers_length; j++) {
      if (filtered_numbers[j] < filtered_numbers[min_index]) {
        min_index = j;
      }
    }
    unsigned long temp = filtered_numbers[i];
    filtered_numbers[i] = filtered_numbers[min_index];
    filtered_numbers[min_index] = temp;
  }
  for (i = 0; i < filtered_numbers_length / 2; i++) {
    unsigned long temp = filtered_numbers[i];
    filtered_numbers[i] =
        filtered_numbers[filtered_numbers_length - i - 1];
    filtered_numbers[filtered_numbers_length - i - 1] = temp;
  }
  filtered_numbers_strings = malloc(filtered_numbers_length * sizeof(char *));
  for (i = 0; i < filtered_numbers_length; i++) {
    switch (filtered_numbers[i]) {
      case 1:
        filtered_numbers_strings[i] = "One";
        break;
      case 2:
        filtered_numbers_strings[i] = "Two";
        break;
      case 3:
        filtered_numbers_strings[i] = "Three";
        break;
      case 4:
        filtered_numbers_strings[i] = "Four";
        break;
      case 5:
        filtered_numbers_strings[i] = "Five";
        break;
      case 6:
        filtered_numbers_strings[i] = "Six";
        break;
      case 7:
        filtered_numbers_strings[i] = "Seven";
        break;
      case 8:
        filtered_numbers_strings[i] = "Eight";
        break;
      case 9:
        filtered_numbers_strings[i] = "Nine";
        break;
    }
  }
  result.length = filtered_numbers_length;
  result.numbers = filtered_numbers_strings;
  free(filtered_numbers);
  return result;
}
