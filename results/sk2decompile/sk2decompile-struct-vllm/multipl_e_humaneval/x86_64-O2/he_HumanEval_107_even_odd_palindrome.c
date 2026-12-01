int* FUN_00101100(long param1) {
  int odd_count = 0;
  int even_count = 0;
  int* result = NULL;
  for (int i = 1; i <= param1; i++) {
    int temp = i;
    int reverse = 0;
    while (temp != 0) {
      reverse = reverse * 10 + temp % 10;
      temp /= 10;
    }
    if (reverse == i) {
      if (i % 2 == 0) {
        odd_count++;
      } else {
        even_count++;
      }
    }
  }
  result = (int*)malloc(2 * sizeof(int));
  result[0] = even_count;
  result[1] = odd_count;
  return result;
}
