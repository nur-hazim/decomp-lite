value _binary(value x, long start, long length) {
  value v;
  if (length < start) {
    v.type = 2;
    v.intval = 0;
    v.floatval = 0;
    v.boolval = 0;
    v.strval = 0;
    v.listval = 0;
    v.left = 0;
    v.right = 0;
    v.next = 0;
    return v;
  }
  long index = start + length;
  if (index % 2 != 0) {
    index /= 2;
    if (index % 2 != 0) {
      index++;
    }
  } else {
    index /= 2;
  }
  int len = 0;
  char bin[128];
  if (index == 0) {
    len = 1;
    bin[0] = '0';
  } else {
    long temp = index;
    while (temp > 0) {
      bin[len] = (char)(temp % 2) + '0';
      len++;
      temp /= 2;
    }
  }
  char *str = (char *)malloc(len + 3);
  str[0] = '0';
  str[1] = 'b';
  for (int i = 0; i < len; i++) {
    str[i + 2] = bin[len - 1 - i];
  }
  str[len + 2] = '\0';
  v.type = 4;
  v.intval = x.intval;
  v.floatval = x.floatval;
  v.boolval = x.boolval;
  v.strval = str;
  v.listval = x.listval;
  v.left = x.left;
  v.right = x.right;
  v.next = x.next;
  return v;
}
