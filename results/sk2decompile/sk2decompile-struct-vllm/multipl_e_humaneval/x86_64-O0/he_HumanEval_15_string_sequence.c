char *_tiff_long_to_string(long value) {
  char *string;
  char *ptr;
  long length;
  long i;
  long j;
  long k;
  int index;
  int digit;
  char digits[32];
  if (value < 0) {
    string = malloc(1);
    if (string != NULL) {
      string[0] = '\0';
    }
    return string;
  }
  length = 0;
  for (i = 0; i <= value; i++) {
    if (i == 0) {
      length++;
    } else {
      j = i;
      while (j > 0) {
        length++;
        j /= 10;
      }
    }
    if (i < value) {
      length++;
    }
  }
  string = malloc(length + 1);
  if (string == NULL) {
    return NULL;
  }
  ptr = string;
  for (i = 0; i <= value; i++) {
    if (i == 0) {
      *ptr = '0';
      ptr++;
    } else {
      index = 0;
      j = i;
      while (j > 0) {
        digit = j % 10;
        digits[index] = '0' + digit;
        index++;
        j /= 10;
      }
      index--;
      for (; index >= 0; index--) {
        *ptr = digits[index];
        ptr++;
      }
    }
    if (i < value) {
      *ptr = ' ';
      ptr++;
    }
  }
  *ptr = '\0';
  return string;
}
