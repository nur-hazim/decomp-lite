long FUN_00101160(char *param_1)
{
  size_t len;
  char *dest;
  size_t i;
  size_t j;
  size_t word_len;
  char *word_start;
  char *word_end;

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
      word_start = &dest[i];
      if (i < len) {
        do {
          if (dest[j] == ' ') {
            word_len = j - i;
            if (word_len == 1) {
              i = j;
              continue; 
            }
            break;
          }
          j = j + 1;
        } while (j != len);

        if (j == len) {
          word_len = len - i;
          if (word_len == 1) {
            return (long)dest;
          }
        }
      }

      word_end = &dest[i + word_len];
      
      // Bubble sort implementation for the word
      for (char *p_end = word_end - 1; p_end > word_start; p_end--) {
        for (char *p_curr = word_start + 1; p_curr <= p_end; p_curr++) {
          if (*p_curr < *(p_curr - 1)) {
            char temp = *(p_curr - 1);
            *(p_curr - 1) = *p_curr;
            *p_curr = temp;
          }
        }
      }
      i = j;
    } while (i < len);
  }

  return (long)dest;
} //fixed
