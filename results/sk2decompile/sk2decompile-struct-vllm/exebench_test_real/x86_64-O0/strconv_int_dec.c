char *_itoa(int value, char *str) {
  int val, div, neg, i;
  if (value == 0) {
    str[0] = '0';
    str[1] = '\0';
  } else {
    val = value;
    if (val < 0) {
      str[0] = '-';
      val = -val;
    }
    neg = (value < 0);
    div = 1;
    while (val / div >= 10) {
      div *= 10;
    }
    i = neg;
    while (div != 0) {
      str[i] = val / div + '0';
      val %= div;
      div /= 10;
      i++;
    }
    str[i] = '\0';
  }
  return str;
}
