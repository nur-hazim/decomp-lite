char *_to_binary(long n) {
  int sum = 0;
  int len = 0;
  int i;
  char buf[64];
  char *ret;
  if (n == 0) {
    ret = malloc(2);
    if (ret) {
      ret[0] = '0';
      ret[1] = 0;
    }
    return ret;
  }
  sum = 0;
  i = n;
  while (i > 0) {
    sum += i % 10;
    i /= 10;
  }
  if (sum == 0) {
    ret = malloc(2);
    if (ret) {
      ret[0] = '0';
      ret[1] = 0;
    }
    return ret;
  }
  i = 0;
  while (sum > 0) {
    buf[i + 1] = (sum % 2) + '0';
    i++;
    sum /= 2;
  }
  len = i;
  ret = malloc(len + 1);
  if (ret) {
    for (i = 0; i < len; i++) {
      ret[i] = buf[len - i];
    }
    ret[len] = 0;
  }
  return ret;
}
