char _is_all_same_case(size_t argc, char **argv) {
  size_t i;
  char found_diff;
  char c;
  char *p;
  for (i = 0; i < argc; i++) {
    p = argv[i];
    found_diff = 0;
    while (*p != 0) {
      c = *p;
      if (c >= 'a' && c <= 'z') {
        return 0;
      }
      if (c >= 'A' && c <= 'Z') {
        found_diff = 1;
      }
      p++;
    }
    if (found_diff) {
      break;
    }
  }
  for (i = 0; i < argc; i++) {
    p = argv[i];
    found_diff = 0;
    while (*p != 0) {
      c = *p;
      if (c >= 'A' && c <= 'Z') {
        return 0;
      }
      if (c >= 'a' && c <= 'z') {
        found_diff = 1;
      }
      p++;
    }
    if (found_diff) {
      break;
    }
  }
  return 0;
}
