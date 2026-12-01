int _get_path_info(char *path, int *slash_count, int *path_len) {
  int i, slash = 0, last_slash = 0;
  for (i = 0; path[i] != '\0' && i < 256; i++) {
    if (path[i] == '/') {
      slash++;
      last_slash = i;
    }
  }
  *slash_count = slash;
  *path_len = i;
  return last_slash;
}
