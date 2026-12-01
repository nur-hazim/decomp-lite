char *_ds_get_longest_unique_string(char **strings, unsigned long count) {
  char *string;
  char *longest;
  unsigned char used[256];
  unsigned char i;
  int longest_length;
  int length;
  int j;
  unsigned long k;
  if (count == 0 || strings == NULL) return NULL;
  longest = NULL;
  longest_length = -1;
  for (k = 0; k < count; k++) {
    string = strings[k];
    if (string == NULL) continue;
    for (i = 0; i < 256; i++) used[i] = 0;
    length = 0;
    for (j = 0; string[j] != '\0'; j++) {
      if (used[(unsigned char)string[j]] == 1) continue;
      used[(unsigned char)string[j]] = 1;
      length++;
    }
    if (longest == NULL || length > longest_length ||
        (length == longest_length && strcmp(string, longest) < 0)) {
      longest_length = length;
      longest = string;
    }
  }
  if (longest == NULL) return NULL;
  string = (char *)malloc(strlen(longest) + 1);
  if (string != NULL) strcpy(string, longest);
  return string;
}
