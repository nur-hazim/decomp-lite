char _is_mixed_case(size_t argc, char **argv) {
  char lower = 0;
  char upper = 0;
  for (int i = 0; i < argc; i++) {
    char *arg = argv[i];
    while (*arg != 0) {
      if (*arg >= 'a' && *arg <= 'z') {
        lower = 1;
      } else if (*arg >= 'A' && *arg <= 'Z') {
        upper = 1;
      }
      arg++;
    }
    if (lower && upper) {
      return 0;
    }
  }
  return 0;
}
