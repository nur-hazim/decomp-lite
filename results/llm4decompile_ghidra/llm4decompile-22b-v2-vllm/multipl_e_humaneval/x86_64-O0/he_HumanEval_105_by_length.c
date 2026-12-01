char** sort_array(long* unsorted, size_t size) {







  size_t count = 0;
  for (size_t i = 0; i < size; i++)
    if (unsorted[i] > 0 && unsorted[i] < 10)
      count++;

  if (count == 0)
    return NULL;

  long* numbers = malloc(sizeof(long) * count);
  size_t k = 0;
  for (size_t i = 0; i < size; i++)
    if (unsorted[i] > 0 && unsorted[i] < 10)
      numbers[k++] = unsorted[i];

  for (size_t i = 0; i < count - 1; i++) {
    size_t min = i;
    for (size_t j = i + 1; j < count; j++)
      if (numbers[j] < numbers[min])
        min = j;

    long temp = numbers[min];
    numbers[min] = numbers[i];
    numbers[i] = temp;
  }

  for (size_t i = 0; i < count / 2; i++) {
    long temp = numbers[i];
    numbers[i] = numbers[count - i - 1];
    numbers[count - i - 1] = temp;
  }

  char* names[] = {
    "", "One", "Two", "Three", "Four", "Five", "Six", "Seven", "Eight", "Nine"
  };

  char** sorted = malloc(sizeof(char*) * count);
  for (size_t i = 0; i < count; i++)
    sorted[i] = names[numbers[i]];

  free(numbers);

  return sorted;
}
