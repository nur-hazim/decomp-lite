char *_long_to_binary(long value) {
  char buffer[64];
  char *result;
  char *ptr;
  int sum;
  int temp;
  int i;
  if (value <= 0) {
    result = malloc(2);
    if (result != NULL) {
      result[0] = '0';
      result[1] = '\0';
    }
    return result;
  }
  sum = 0;
  temp = (int)value;
  while (temp > 0) {
    sum += temp % 10;
    temp /= 10;
  }
  if (sum == 0) {
    result = malloc(2);
    if (result != NULL) {
      result[0] = '0';
      result[1] = '\0';
    }
    return result;
  }
  temp = 0;
  ptr = buffer;
  while (sum > 0) {
    *ptr = (char)(sum % 2) + '0';
    ptr++;
    temp++;
    sum /= 2;
  }
  result = malloc(temp + 1);
  if (result == NULL) return NULL;
  ptr--;
  for (i = 0; i < temp; i++) {
    result[i] = buffer[temp - i - 1];
  }
  result[temp] = '\0';
  return result;
}
