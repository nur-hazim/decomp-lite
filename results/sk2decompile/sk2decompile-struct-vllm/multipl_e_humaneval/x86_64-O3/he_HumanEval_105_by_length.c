digits_t _digits(unsigned char *digits, size_t len) {
  digits_t ret;
  unsigned char *sorted;
  unsigned char **words;
  size_t i, j, min;
  const char *words_map[10];
  ret.len = 0;
  ret.words = NULL;
  for (i = 0; i < len; i++) {
    if (digits[i] > 0 && digits[i] < 10) {
      ret.len++;
    }
  }
  if (ret.len == 0) {
    return ret;
  }
  sorted = malloc(ret.len * sizeof(unsigned char *));
  i = 0;
  for (j = 0; j < len; j++) {
    if (digits[j] > 0 && digits[j] < 10) {
      sorted[i] = digits[j];
      i++;
    }
  }
  for (i = 0; i < ret.len - 1; i++) {
    min = i;
    for (j = i + 1; j < ret.len; j++) {
      if (sorted[j] < sorted[min]) {
        min = j;
      }
    }
    unsigned char tmp = sorted[i];
    sorted[i] = sorted[min];
    sorted[min] = tmp;
  }
  words = malloc(ret.len * sizeof(unsigned char *));
  words_map[0] = "";
  words_map[1] = "One";
  words_map[2] = "Two";
  words_map[3] = "Three";
  words_map[4] = "Four";
  words_map[5] = "Five";
  words_map[6] = "Six";
  words_map[7] = "Seven";
  words_map[8] = "Eight";
  words_map[9] = "Nine";
  for (i = 0; i < ret.len; i++) {
    words[i] = words_map[sorted[i]];
  }
  ret.words = words;
  return ret;
}
