uchar sub_10f9(char *s, int *i, int *j) {
  if (s == NULL)
    return 1;
  (*j)++;
  if (s[(*i)++] != s[(*i)])
    return 0;
  return 1;
}
