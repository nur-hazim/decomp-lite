array_of_longs_t _get_even_numbers(long min, long max) {
  array_of_longs_t result;
  long numbers[5];
  long i;
  long count;
  long j;
  if (min > max) {
    i = min;
    min = max;
    max = i;
  }
  result.count = 0;
  result.data = NULL;
  numbers[0] = 0;
  numbers[1] = 2;
  numbers[2] = 4;
  numbers[3] = 6;
  numbers[4] = 8;
  count = 0;
  for (i = 0; i < 5; i++) {
    if (numbers[i] <= max && numbers[i] >= min) {
      count++;
    }
  }
  if (count == 0) {
    return result;
  }
  result.data = malloc(count * sizeof(long));
  if (result.data == NULL) {
    result.count = 0;
    return result;
  }
  j = 0;
  for (i = 0; i < 5; i++) {
    if (numbers[i] <= max && numbers[i] >= min) {
      result.data[j] = numbers[i];
      j++;
    }
  }
  result.count = count;
  return result;
}
