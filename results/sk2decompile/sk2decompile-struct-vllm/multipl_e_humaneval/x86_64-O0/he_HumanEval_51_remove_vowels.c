char *_pico_remove_vowels(const char *str) {
  char *newstr;
  size_t len, pos, i;
  if (str == NULL) return NULL;
  len = strlen(str);
  newstr = malloc(len + 1);
  if (newstr == NULL) return NULL;
  pos = 0;
  for (i = 0; i < len; i++) {
    char c = str[i];
    if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'A' ||
        c == 'E' || c == 'I' || c == 'O' || c == 'U')
      continue;
    newstr[pos] = c;
    pos++;
  }
  newstr[pos] = '\0';
  return newstr;
}
