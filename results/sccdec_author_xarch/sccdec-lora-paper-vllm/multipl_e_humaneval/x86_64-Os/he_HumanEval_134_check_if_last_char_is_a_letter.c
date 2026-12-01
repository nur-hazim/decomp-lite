 int sub_1119(char *a1) {
  size_t len;
  if (a1 == (char *)0) {
    return 0;
  }
  len = strlen(a1);
  if (len == 0) {
    return 0;
  }
  if (a1[len - 1] < 'A' || a1[len - 1] > 'Z') {
    return 0;
  }
  if (len == 1) {
    return 0;
  }
  if (a1[len - 2] != ' ') {
    return 0;
  }
  return 1;
}
