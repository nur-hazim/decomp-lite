void _get_next_word(int *word, char *line, int line_len) {
  int i = 0;
  int j = -1;
  int k = 4;
  word[0] = -1;
  word[1] = -1;
  word[2] = -1;
  word[3] = -1;
  for (i = 0; i < 4; i++) {
    j++;
    if (j >= line_len) {
      word[k] = -1;
      j = line_len;
    } else {
      if (line[j] != ' ') {
        word[k] = line[j];
      } else {
        i--;
        continue;
      }
    }
    k++;
  }
}
