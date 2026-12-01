struct substrings get_substrings(char *str)
{
  struct substrings ret = {0};
  if (str) {
    size_t len = strlen(str);
    if (len) {
      ret.strings = malloc(len * sizeof(char *));
      if (ret.strings) {
        for (size_t i = 1; i <= len; i++) {
          char *substr = malloc(i + 1);
          if (!substr) {
            ret.strings = NULL;
            ret.count = 0;
            break;
          }
          __memcpy_chk(substr, str, i, i + 1);
          substr[i] = '\0';
          ret.strings[i - 1] = substr;
          ret.count++;
        }
      }
    }
  }
  return ret;
}
