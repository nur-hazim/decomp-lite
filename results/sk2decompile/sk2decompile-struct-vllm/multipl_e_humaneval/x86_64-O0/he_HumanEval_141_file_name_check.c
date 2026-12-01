char *_is_ip(char *str) {
  int num_count = 0;
  int dot_count = 0;
  int dot_pos = -1;
  size_t i, len;
  char *ret;
  len = strlen(str);
  for (i = 0; i < len; i++) {
    if (str[i] >= '0' && str[i] <= '9') {
      num_count++;
    } else if (str[i] == '.') {
      dot_count++;
      dot_pos = i;
    }
  }
  if (num_count >= 4) {
    ret = "";
  } else if (dot_count != 1) {
    ret = "";
  } else if (dot_pos == 0) {
    ret = "";
  } else if ((str[0] >= 'a' && str[0] <= 'z') ||
             (str[0] >= 'A' && str[0] <= 'Z')) {
    str += dot_pos + 1;
    if (!strcmp(str, "txt") || !strcmp(str, "exe") || !strcmp(str, "dll")) {
      ret = "T";
    } else {
      ret = "";
    }
  } else {
    ret = "";
  }
  return ret;
}
