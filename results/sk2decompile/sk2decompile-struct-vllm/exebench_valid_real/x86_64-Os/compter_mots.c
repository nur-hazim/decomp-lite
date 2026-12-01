unsigned int FUN_0010114c(char *param, unsigned long *param_len) {
  unsigned int argc;
  unsigned long len;
  unsigned long max_len;
  unsigned long len_to_use;
  int in_quote;
  char *end;
  end = param + strlen(param) - 1;
  while (*end == ' ') {
    *end = '\0';
    end--;
  }
  while (*param == ' ') param++;
  argc = (*param != '\0');
  len = max_len = 0;
  in_quote = 0;
  while (*param != '\0') {
    if (*param == '"' || *param == '\'') {
      in_quote = !in_quote;
    } else if (*param == ' ' && !in_quote) {
      if (len > max_len) max_len = len;
      argc++;
      while (*param == ' ') param++;
      param--;
      len = 0;
      in_quote = 0;
    } else {
      len++;
    }
    param++;
  }
  len_to_use = len > max_len ? len : max_len;
  *param_len = len_to_use;
  return argc;
}
