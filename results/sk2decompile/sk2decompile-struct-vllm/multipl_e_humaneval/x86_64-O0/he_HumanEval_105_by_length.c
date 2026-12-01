char **_get_digits(int *digits, unsigned long length) {
  unsigned long count = 0;
  for (unsigned long i = 0; i < length; i++) {
    if (digits[i] >= 1 && digits[i] <= 9) {
      count++;
    }
  }
  char **result = NULL;
  if (count > 0) {
    int *sorted = malloc(count * sizeof(int));
    unsigned long sorted_index = 0;
    for (unsigned long i = 0; i < length; i++) {
      if (digits[i] >= 1 && digits[i] <= 9) {
        sorted[sorted_index] = digits[i];
        sorted_index++;
      }
    }
    for (unsigned long i = 0; i < count - 1; i++) {
      unsigned long min_index = i;
      unsigned long j = i;
      while (++j < count) {
        if (sorted[j] < sorted[min_index]) {
          min_index = j;
        }
      }
      int temp = sorted[min_index];
      sorted[min_index] = sorted[i];
      sorted[i] = temp;
    }
    for (unsigned long i = 0; i < count / 2; i++) {
      int temp = sorted[i];
      sorted[i] = sorted[count - i - 1];
      sorted[count - i - 1] = temp;
    }
    char *digit_strings[] = {"", "One", "Two", "Three", "Four", "Five", "Six",
                             "Seven", "Eight", "Nine"};
    result = malloc(count * sizeof(char *));
    for (unsigned long i = 0; i < count; i++) {
      result[i] = digit_strings[sorted[i]];
    }
    free(sorted);
  }
  return result;
}
