char *_to_binary(long n) {
  char buf[64];
  char *p = buf;
  char *ret;
  int sum;
  int len;
  int i;
  if (n <= 0) {
    ret = malloc(2);
    if (ret == NULL) return NULL;
    ret[0] = '0';
    ret[1] = '\0';
    return ret;
  }
  sum = 0;
  while (n > 0) {
    sum += n % 10;
    n /= 10;
  }
  if (sum == 0) {
    ret = malloc(2);
    if (ret == NULL) return NULL;
    ret[0] = '0';
    ret[1] = '\0';
    return ret;
  }
  len = 0;
  while (sum != 0) {
    p[len] = (sum % 2) + '0';
    sum /= 2;
    len++;
  }
  ret = malloc(len + 1);
  if (ret == NULL) return NULL;
  for (i = 0; i < len; i++) {
    ret[i] = p[len - i - 1];
  }
  ret[len] = '\0';
  return ret;
}
