 char *sub_1140(char *s) {
  size_t i, len;
  char *p;
  if (s == NULL)
    return NULL;
  len = strlen(s);
  if (len == 0)
    return NULL;
  for (i = 0; i < len; i++) {
    if ((s[i] >= 'a' && s[i] <= 'z') || (s[i] >= 'A' && s[i] <= 'Z'))
      break;
  }
  if (i == len)
    return NULL;
  p = malloc(len + 1);
  if (p == NULL)
    return NULL;
  for (i = 0; i < len; i++) {
    if ((s[i] >= 'a' && s[i] <= 'z') || (s[i] >= 'A' && s[i] <= 'Z'))
      p[i] = s[i] + 'A' - 'a';
    else
      p[i] = s[i];
  }
  p[len] = '\0';
  return p;
}
