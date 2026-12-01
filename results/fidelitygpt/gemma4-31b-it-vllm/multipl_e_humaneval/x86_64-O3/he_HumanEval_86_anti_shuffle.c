long FUN_00101160(char *param_1)
{
  size_t len;
  char *dest;
  long i;
  long j;
  long word_end;
  long word_len;

  if (param_1 == (char *)0x0) {
    return 0;
  }

  len = strlen(param_1);
  dest = malloc(len + 1);
  if (dest == (void *)0x0) {
    return 0;
  }

  memcpy(dest, param_1, len + 1);

  if (len != 0) {
    i = 0;
    do {
      while (dest[i] == ' ') {
        i = i + 1;
        if (i >= len) {
          return (long)dest;
        }
      }

      j = i;
      word_len = 0;
      if (i < len) {
        do {
          if (dest[j] == ' ') {
            word_len = j - i;
            if (word_len == 1) {
              i = j;
              continue; 
            }
            goto SORT_WORD;
          }
          j = j + 1;
        } while (j != len);
        word_len = len - i;
        if (word_len == 1) {
          return (long)dest;
        }
      }

SORT_WORD:
      word_end = i + word_len;
      for (long k = i; k < word_end; k++) {
        for (long m = i + 1; m <= k; m++) {
          if (dest[m] < dest[m - 1]) {
            char temp = dest[m];
            dest[m] = dest[m - 1];
            dest[m - 1] = temp;
          }
        }
      }
      i = j;
    } while (i < len);
  }

  return (long)dest;
} //fixed
