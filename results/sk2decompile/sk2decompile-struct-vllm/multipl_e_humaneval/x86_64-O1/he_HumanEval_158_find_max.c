char *_pico_get_longest_unique_string(char **strings, unsigned long num_strings) {
  char *longest = NULL;
  char used[256];
  unsigned char used_count = 0;
  char *str;
  int i;
  int j;
  int longest_count;
  int count;
  char *ptr;
  if (strings == NULL || num_strings == 0) return NULL;
  longest_count = -1;
  for (i = 0; i < num_strings; i++) {
    str = strings[i];
    if (str == NULL) continue;
    for (j = 0; j < 32; j++) {
      used[j * 8] = 0;
      used[j * 8 + 1] = 0;
      used[j * 8 + 2] = 0;
      used[j * 8 + 3] = 0;
      used[j * 8 + 4] = 0;
      used[j * 8 + 5] = 0;
      used[j * 8 + 6] = 0;
      used[j * 8 + 7] = 0;
    }
    count = 0;
    ptr = str;
    while (*ptr) {
      if (used[(unsigned char)*ptr] == 0) {
        used[(unsigned char)*ptr] = 1;
        count++;
      }
      ptr++;
    }
    if (longest == NULL || count > longest_count ||
        (count == longest_count && strcmp(str, longest) > 0))
      longest = str;
    longest_count = count;
  }
  if (longest) {
    unsigned long len = strlen(longest);
    char *ret = malloc(len + 1);
    if (ret) strcpy(ret, longest);
    return ret;
  }
  return NULL;
}
