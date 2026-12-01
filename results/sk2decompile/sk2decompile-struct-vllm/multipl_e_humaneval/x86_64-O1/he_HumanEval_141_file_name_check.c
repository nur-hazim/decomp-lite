int _is_file_name(char *str) {
  int len = strlen(str);
  int num = 0;
  int dot = 0;
  int ret = 0;
  int dot_pos = -1;
  int i;
  for (i = 0; i < len; i++) {
    if (str[i] >= '0' && str[i] <= '9') {
      num++;
    } else if (str[i] == '.') {
      dot++;
      dot_pos = i;
    }
  }
  if (dot == 1 && num < 4 && dot_pos != 0 && str[0] >= 'a' && str[0] <= 'z' ||
      dot == 1 && num < 4 && dot_pos != 0 && str[0] >= 'A' && str[0] <= 'Z') {
    ret = 1;
    str += dot_pos + 1;
    if (!strcmp(str, "txt") || !strcmp(str, "exe") || !strcmp(str, "dll")) {
      ret = 0;
    }
  }
  return ret;
}
