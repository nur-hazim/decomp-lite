char *_toBinary(long number) {
  int sum = 0;
  long temp = number;
  if (temp != 0) {
    while (temp > 0) {
      sum += temp % 10;
      temp /= 10;
    }
  } else {
    sum = 0;
  }
  char binary[64];
  char *result;
  int index;
  int temp2;
  if (sum != 0) {
    index = 0;
    temp2 = sum;
    while (temp2 > 0) {
      binary[index] = (temp2 % 2) + '0';
      index++;
      temp2 /= 2;
    }
    result = (char *)malloc(index + 1);
    if (result != NULL) {
      int i;
      for (i = 0; i < index; i++) {
        result[i] = binary[index - 1 - i];
      }
      result[index] = '\0';
    }
  } else {
    result = (char *)malloc(2);
    if (result != NULL) {
      result[0] = '0';
      result[1] = '\0';
    }
  }
  return result;
}
