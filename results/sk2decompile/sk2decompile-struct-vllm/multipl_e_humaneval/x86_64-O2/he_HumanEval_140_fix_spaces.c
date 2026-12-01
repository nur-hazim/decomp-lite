char *_dwarf_pro_name_to_linker_name(const char *name) {
  unsigned int len, spaces, i, j;
  char *linker_name;
  char *linker_name_ptr;
  if (name == NULL) return NULL;
  len = strlen(name);
  linker_name = malloc(len + 1);
  if (linker_name == NULL) return NULL;
  i = 0;
  j = 0;
  while (i < len) {
    if (name[i] != ' ') {
      linker_name[j++] = name[i++];
      continue;
    }
    linker_name_ptr = linker_name + j;
    spaces = 0;
    while (i < len && name[i] == ' ') {
      spaces++;
      i++;
    }
    if (spaces >= 3) {
      *linker_name_ptr++ = '-';
    } else {
      if (spaces > 0) *linker_name_ptr++ = '_';
    }
    if (spaces >= 2) *linker_name_ptr++ = '_';
    j = j + spaces;
  }
  linker_name[j] = '\0';
  return linker_name;
}
