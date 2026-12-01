 void sub_1119(char *s) {
  int i;
  char *p;
  int t[3] = {3, 1, 2};
  for (i = 0, p = s; *p; p++) {
    *p += t[i];
    i++;
    if (i == 3)
      i = 0;
  }
}
