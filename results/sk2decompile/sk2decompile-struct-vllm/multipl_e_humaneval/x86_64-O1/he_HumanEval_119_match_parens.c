char *_d_op_eq(char **argv, unsigned long argc) {
  char *p, *q;
  int paren;
  char c;
  if (argc < 2) return "";
  p = argv[0];
  q = argv[1];
  paren = 0;
  while ((c = *p) != '\0') {
    p++;
    if (c == '(')
      paren++;
    else if (--paren < 0)
      return "";
  }
  p = q;
  while ((c = *p) != '\0') {
    p++;
    if (c == '(')
      paren++;
    else if (--paren < 0)
      return "";
  }
  if (paren == 0) return "1";
  p = argv[0];
  paren = 0;
  while ((c = *p) != '\0') {
    p++;
    if (c == '(')
      paren++;
    else if (--paren < 0)
      return "";
  }
  p = argv[1];
  paren = 0;
  while ((c = *p) != '\0') {
    p++;
    if (c == '(')
      paren++;
    else if (--paren < 0)
      return "";
  }
  return "0";
}
