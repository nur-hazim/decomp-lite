void _get_slash_count(char *path, int *slash_count, int *slash_index) {
  int i = 0;
  int slash_count_tmp = 0;
  int slash_index_tmp = 0;
  while (path[i] != '\0') {
    if (i == 256) {
      slash_index_tmp = i;
      break;
    }
    if (path[i] == '/') {
      slash_count_tmp++;
      slash_index_tmp = i;
    }
    i++;
  }
  *slash_count = slash_count_tmp;
  *slash_index = slash_index_tmp;
}
