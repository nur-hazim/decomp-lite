long FUN_00101159(char *input_str)

{
  char *buffer;
  size_t len;
  size_t i;
  size_t j;
  size_t word_len;
  size_t k;
  char temp;

  if (input_str == NULL) {
    return 0;
  }

  len = strlen(input_str);
  buffer = malloc(len + 1);
  if (buffer == NULL) {
    return 0;
  }

  memcpy(buffer, input_str, len + 1); //fixed I6

  for (i = 0; i < len; i++) { //fixed I3
    if (buffer[i] != ' ') { //fixed I1
      j = i;
      while (j < len && buffer[j] != ' ') { //fixed I1, I3
        j++;
      }
      
      word_len = j - i;
      for (k = word_len - 1; k > 0; k--) { //fixed I3, I4
        char *ptr = &buffer[i]; //fixed I1
        for (size_t m = 0; m < k; m++) {
          temp = ptr[m];
          if (ptr[m + 1] < temp) {
            ptr[m] = ptr[m + 1];
            ptr[m + 1] = temp;
          }
          ptr++;
        }
      }
      i = j;
    }
  }
  return (long)buffer; //fixed I5
} //fixed
