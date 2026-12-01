void *sort_words_in_string(char *input_str)
{
  char *dest_str;
  size_t len;
  size_t i;
  size_t word_start;
  size_t j;
  size_t k;
  char temp;

  if (input_str == NULL) {
    return NULL;
  }

  len = strlen(input_str);
  dest_str = malloc(len + 1);
  if (dest_str == NULL) {
    return NULL; //fixed I4
  }

  memcpy(dest_str, input_str, len + 1);

  i = 0;
  while (i < len) { //fixed I3
    if (dest_str[i] == ' ') { //fixed I1
      i++;
    }
    else {
      word_start = i;
      while (i < len && dest_str[i] != ' ') { //fixed I1, I3
        i++;
      }

      // Bubble sort the characters within the identified word (excluding first char)
      for (j = 0; j < (i - word_start) - 1; j++) {
        for (k = 0; k < ((i - word_start) - j) - 1; k++) {
          if (dest_str[word_start + k + 1] < dest_str[word_start + k]) { //fixed I1
            temp = dest_str[word_start + k]; //fixed I1
            dest_str[word_start + k] = dest_str[word_start + k + 1]; //fixed I1
            dest_str[word_start + k + 1] = temp; //fixed I1
          }
        }
      }
    }
  }
  return dest_str;
}
