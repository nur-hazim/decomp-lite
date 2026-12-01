void _get_next_word(int *word, char *line, int line_len) {
  int i, j, k;
  word[0] = -1;
  word[1] = -1;
  word[2] = -1;
  word[3] = -1;
  i = 0;
  j = -1;
  k = 4;
  while (i < 4) {
    j++;
    if (j >= line_len) {
      word[k] = -1;
      j = line_len;
    } else {
      if (line[j] != ' ') {
        word[k] = line[j];
      } else {
        j--;
      }
    }
    i++;
    k++;
  }
}
