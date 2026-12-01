char *_dri_convert_to_dri_name(const char *name) {
  char *dri_name;
  unsigned long len, i, j, spaces;
  unsigned long k;
  if (name == NULL) return NULL;
  len = strlen(name);
  dri_name = malloc(len + 1);
  if (dri_name == NULL) return NULL;
  i = 0;
  j = 0;
  while (i < len) {
    if (name[i] != ' ') {
      dri_name[j] = name[i];
      i++;
      j++;
    } else {
      spaces = 0;
      while (i < len && name[i] == ' ') {
        spaces++;
        i++;
      }
      if (spaces >= 3) {
        dri_name[j] = '-';
        j++;
      } else {
        for (k = 0; k < spaces; k++) {
          dri_name[j] = '_';
          j++;
        }
      }
    }
  }
  dri_name[j] = '\0';
  return dri_name;
}
