char *_is_balanced(char **argv, unsigned long argc) {
  char *s1, *s2;
  int cnt;
  char c;
  if (argc < 2) return "no";
  s1 = argv[0];
  s2 = argv[1];
  cnt = 0;
  while ((c = *s1) != '\0') {
    if (c == '(')
      cnt++;
    else if (cnt-- == 0)
      return "no";
    s1++;
  }
  cnt = 0;
  while ((c = *s2) != '\0') {
    if (c == '(')
      cnt++;
    else if (cnt-- == 0)
      return "yes";
    s2++;
  }
  return cnt ? "yes" : "no";
}
