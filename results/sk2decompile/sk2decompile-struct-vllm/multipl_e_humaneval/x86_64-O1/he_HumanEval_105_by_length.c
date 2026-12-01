Numbers_t _sort_and_filter_numbers(unsigned long *numbers,
                                   unsigned long numbers_len) {
  Numbers_t ret;
  unsigned long numbers_filtered_len, i, min_idx, j;
  unsigned long *numbers_filtered;
  char **numbers_filtered_str;
  ret.len = 0;
  ret.numbers = NULL;
  numbers_filtered_len = 0;
  for (i = 0; i < numbers_len; i++) {
    if (numbers[i] >= 1 && numbers[i] <= 9) {
      numbers_filtered_len++;
    }
  }
  if (numbers_filtered_len == 0) {
    return ret;
  }
  numbers_filtered =
      (unsigned long *)malloc(numbers_filtered_len * sizeof(unsigned long));
  i = 0;
  for (j = 0; j < numbers_len; j++) {
    if (numbers[j] >= 1 && numbers[j] <= 9) {
      numbers_filtered[i] = numbers[j];
      i++;
    }
  }
  for (i = 0; i < numbers_filtered_len - 1; i++) {
    min_idx = i;
    for (j = i + 1; j < numbers_filtered_len; j++) {
      if (numbers_filtered[j] < numbers_filtered[min_idx]) {
        min_idx = j;
      }
    }
    {
      unsigned long tmp = numbers_filtered[min_idx];
      numbers_filtered[min_idx] = numbers_filtered[i];
      numbers_filtered[i] = tmp;
    }
  }
  numbers_filtered_str = (char **)malloc(numbers_filtered_len * sizeof(char *));
  for (i = 0; i < numbers_filtered_len; i++) {
    switch (numbers_filtered[i]) {
      case 1:
        numbers_filtered_str[i] = "One";
        break;
      case 2:
        numbers_filtered_str[i] = "Two";
        break;
      case 3:
        numbers_filtered_str[i] = "Three";
        break;
      case 4:
        numbers_filtered_str[i] = "Four";
        break;
      case 5:
        numbers_filtered_str[i] = "Five";
        break;
      case 6:
        numbers_filtered_str[i] = "Six";
        break;
      case 7:
        numbers_filtered_str[i] = "Seven";
        break;
      case 8:
        numbers_filtered_str[i] = "Eight";
        break;
      case 9:
        numbers_filtered_str[i] = "Nine";
        break;
    }
  }
  ret.len = numbers_filtered_len;
  ret.numbers = numbers_filtered_str;
  free(numbers_filtered);
  return ret;
}
