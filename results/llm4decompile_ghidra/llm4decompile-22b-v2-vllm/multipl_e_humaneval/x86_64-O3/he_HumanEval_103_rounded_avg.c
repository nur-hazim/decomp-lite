bignum_t add_bignum_t (bignum_t a, bignum_t b) {
  bignum_t result;
  result.sign = 2;
  result.size = 0;
  result.capacity = 0;
  result.tab = NULL;
  result.is_valid = 0;
  result.expo = 0;
  result.expo_is_valid = 0;

  if (a.size > b.size) {
    return result;
  }

  char temp[128];
  int index = 0;
  int carry = 0;
  int sum = 0;
  int max = (a.size + b.size) / 2;
  if ((a.size + b.size) % 2 != 0) {
    if (max % 2 != 0) {
      max++;
    }
  }
  while (max > 0) {
    if (max % 2 == 0) {
      temp[index] = '0';
    } else {
      temp[index] = '1';
    }
    index++;
    max /= 2;
  }
  if (index == 0) {
    temp[index] = '0';
    index++;
  }
  result.tab = malloc ((index + 3) * sizeof (char));
  result.tab[0] = 'b';
  result.tab[1] = '0';
  result.tab[index + 2] = '\0';
  int i;
  for (i = 0; i < index; i++) {
    result.tab[i + 2] = temp[index - i - 1];
  }
  result.size = index + 2;

  return result;
}
