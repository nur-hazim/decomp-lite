int _get_last_slash(const char *path, int *slash_count, int *last_slash_pos) {
  int i = 0;
  int slash_count_tmp = 0;
  int last_slash_pos_tmp = 0;
  int last_slash_pos_tmp_tmp = 0;
  while (path[i] != '\0' && i < 256) {
    if (path[i] == '/') {
      slash_count_tmp++;
      last_slash_pos_tmp = last_slash_pos_tmp_tmp;
    }
    i++;
    last_slash_pos_tmp_tmp++;
  }
  *slash_count = slash_count_tmp;
  *last_slash_pos = last_slash_pos_tmp_tmp;
  return last_slash_pos_tmp;
}
