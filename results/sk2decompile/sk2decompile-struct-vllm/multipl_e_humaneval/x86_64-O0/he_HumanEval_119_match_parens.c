char *_dtrace_match_parens(char **argv, unsigned long nargs) {
  char *a, *b;
  int cnt, i;
  int ok;
  int cnt2;
  if (nargs < 2) return "";
  a = argv[0];
  b = argv[1];
  cnt = 0;
  ok = 1;
  for (i = 0; a[i] != '\0'; i++) {
    if (a[i] == '(')
      cnt++;
    else
      cnt--;
    if (cnt < 0) {
      ok = 0;
      break;
    }
  }
  if (ok) {
    cnt = 0;
    ok = 1;
    for (i = 0; b[i] != '\0'; i++) {
      if (b[i] == '(')
        cnt++;
      else
        cnt--;
      if (cnt < 0) {
        ok = 0;
        break;
      }
    }
    if (ok && cnt == 0) return "";
  }
  cnt2 = 0;
  ok = 1;
  for (i = 0; b[i] != '\0'; i++) {
    if (b[i] == '(')
      cnt2++;
    else
      cnt2--;
    if (cnt2 < 0) {
      ok = 0;
      break;
    }
  }
  if (ok) {
    cnt2 = 0;
    ok = 1;
    for (i = 0; a[i] != '\0'; i++) {
      if (a[i] == '(')
        cnt2++;
      else
        cnt2--;
      if (cnt2 < 0) {
        ok = 0;
        break;
      }
    }
    if (ok && cnt2 == 0) return "";
  }
  return "?";
}
