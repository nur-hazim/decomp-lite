char _is_mixed_case(size_t argc, char **argv) {
  size_t i;
  size_t j;
  char found_lower;
  char c;
  for (i = 0; i < argc; i++) {
    found_lower = 0;
    for (j = 0; argv[i][j] != '\0'; j++) {
      c = argv[i][j];
      if (c >= 'a' && c <= 'z') {
        return 0;
      }
      if (c >= 'A' && c <= 'Z') {
        found_lower = 1;
      }
    }
    if (found_lower) {
      return 1;
    }
  }
  for (i = 0; i < argc; i++) {
    found_lower = 0;
    for (j = 0; argv[i][j] != '\0'; j++) {
      c = argv[i][j];
      if (c >= 'A' && c <= 'Z') {
        return 0;
      }
      if (c >= 'a' && c <= 'z') {
        found_lower = 1;
      }
    }
    if (found_lower) {
      return 1;
    }
  }
  return 0;
}
