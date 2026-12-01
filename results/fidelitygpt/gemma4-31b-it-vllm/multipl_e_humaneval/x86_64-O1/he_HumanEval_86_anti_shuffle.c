void *FUN_00101159(char *param_1)
{
  size_t len;
  size_t size;
  void *buffer;
  size_t i;
  size_t j;
  size_t k;
  size_t word_len;

  if (param_1 == (char *)0x0) {
    return (void *)0x0;
  }

  len = strlen(param_1);
  size = len + 1;
  buffer = malloc(size);

  if (buffer == (void *)0x0) {
    return (void *)0x0;
  }

  __memcpy_chk(buffer, param_1, size, size);

  if (len == 0) {
    return buffer;
  }

  i = 0;
  while (i < len) {
    if (((char *)buffer)[i] == ' ') {
      i = i + 1;
    }
    else {
      j = i;
      word_len = 0;
      if (i < len) {
        while (j < len && ((char *)buffer)[j] != ' ') {
          j = j + 1;
        }
        word_len = j - i;
        if (word_len <= 1) {
          i = j;
          continue;
        }
      }

      // Sort the word characters in ascending order
      for (k = word_len; k > 1; k--) {
        for (size_t m = i + 1; m < i + k; m++) {
          if (((char *)buffer)[m] < ((char *)buffer)[m - 1]) {
            char temp = ((char *)buffer)[m];
            ((char *)buffer)[m] = ((char *)buffer)[m - 1];
            ((char *)buffer)[m - 1] = temp;
          }
        }
      }
      i = j;
    }
  }

  return buffer;
} //fixed
