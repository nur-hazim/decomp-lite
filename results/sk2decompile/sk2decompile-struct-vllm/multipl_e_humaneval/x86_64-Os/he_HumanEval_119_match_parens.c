char *_tuple_match(char **argv, unsigned long argc) {
  char *result = "yes";
  char *s1, *s2, *p1, *p2;
  int count;
  if (argc < 2) return result;
  s1 = argv[0];
  s2 = argv[1];
  count = 0;
  p1 = s1;
  while (*p1 != '\0') {
    if (*p1 == '(')
      count++;
    else if (count-- == 0) {
      result = "no";
      break;
    }
    p1++;
  }
  p2 = s2;
  while (*p2 != '\0') {
    if (*p2 == '(')
      count++;
    else if (count-- == 0) {
      result = "no";
      break;
    }
    p2++;
  }
  count = 0;
  p2 = s2;
  while (*p2 != '\0') {
    if (*p2 == '(')
      count++;
    else if (count-- == 0) {
      result = "no";
      break;
    }
    p2++;
  }
  p1 = s1;
  while (*p1 != '\0') {
    if (*p1 == '(')
      count++;
    else if (count-- == 0) {
      result = "no";
      break;
    }
    p1++;
  }
  if (count != 0) result = "yes";
  return result;
}
