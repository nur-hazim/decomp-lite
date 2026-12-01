jack_value_t create_string(jack_value_t *stack, size_t argc, jack_value_t *argv) {
  jack_value_t result;
  size_t i, len = 0;
  char *str = NULL;
  if (argc > 0) {
    for (i = 0; i < argc; i++) {
      if (strlen(argv[i].str) > len) {
        str = argv[i].str;
        len = strlen(argv[i].str);
      }
    }
    str = malloc(len + 1);
    if (str) {
      str = __memcpy_chk (str, str, len + 1, len + 1);
    }
    result.str = str;
    result.len = len;
    result.flags = 4;
  } else {
    result.flags = 0;
  }
  return result;
}
