Numbers _get_numbers(unsigned long *numbers, unsigned long length) {
  unsigned long count = 0;
  unsigned long i;
  for (i = 0; i != length; ++i) {
    if (numbers[i] >= 1 && numbers[i] <= 9) {
      ++count;
    }
  }
  unsigned long *numbers_copy = NULL;
  if (count > 0) {
    numbers_copy = malloc(count * sizeof(unsigned long));
    unsigned long j = 0;
    for (i = 0; i != length; ++i) {
      if (numbers[i] >= 1 && numbers[i] <= 9) {
        numbers_copy[j] = numbers[i];
        ++j;
      }
    }
    unsigned long k;
    for (k = 0; k < count - 1; ++k) {
      unsigned long min = k;
      unsigned long l;
      for (l = k + 1; l < count; ++l) {
        if (numbers_copy[l] < numbers_copy[min]) {
          min = l;
        }
      }
      unsigned long temp = numbers_copy[min];
      numbers_copy[min] = numbers_copy[k];
      numbers_copy[k] = temp;
    }
    unsigned long numbers_map[9];
    for (i = 0; i != count / 2; ++i) {
      numbers_map[i] = i + 1;
    }
    unsigned long *numbers_map_copy = malloc(count * sizeof(unsigned long));
    for (i = 0; i != count; ++i) {
      numbers_map_copy[i] = numbers_map[numbers_copy[i] - 1];
    }
    free(numbers_copy);
    Numbers result = {count, numbers_map_copy};
    return result;
  } else {
    Numbers result = {count, NULL};
    return result;
  }
}
