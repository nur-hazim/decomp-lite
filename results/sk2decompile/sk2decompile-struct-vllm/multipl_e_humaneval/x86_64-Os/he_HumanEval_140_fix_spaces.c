Dwarf_Error _dwarf_pro_name_to_linkage_name(const char *name, unsigned flags,
                                            unsigned fail_code,
                                            unsigned success_code) {
  Dwarf_Error error;
  unsigned len, i, j, k;
  if (name == NULL) {
    error.error = fail_code;
    error.errmsg = NULL;
    return error;
  }
  len = strlen(name);
  error.errmsg = malloc(len + 1);
  if (error.errmsg == NULL) {
    error.error = success_code;
    return error;
  }
  i = 0;
  j = 0;
  while (j < len) {
    if (name[j] == ' ') {
      k = j;
      while (k < len && name[k] == ' ') k++;
      if (k - j >= 3) {
        error.errmsg[i++] = '-';
        j = k;
      } else {
        if (k - j >= 1) {
          error.errmsg[i++] = '_';
          if (k - j >= 2) error.errmsg[i++] = '_';
          j = k;
        } else {
          j++;
        }
      }
    } else {
      error.errmsg[i++] = name[j++];
    }
  }
  error.errmsg[i] = '\0';
  error.error = success_code;
  return error;
}
