void _sort(int *array) {
  int i;
  int sorted;
  int temp;
  do {
    sorted = 1;
    for (i = 1; i < 3; i++) {
      if (array[i] < array[i - 1]) {
        temp = array[i];
        array[i] = array[i - 1];
        array[i - 1] = temp;
        sorted = 0;
      }
    }
  } while (!sorted);
}
