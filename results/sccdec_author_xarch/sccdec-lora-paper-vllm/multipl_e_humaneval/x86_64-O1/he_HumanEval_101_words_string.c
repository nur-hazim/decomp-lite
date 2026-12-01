 struct Assistant
sub_1139(char *s)
{
  char *p;
  char *q;
  char *r;
  char *t;
  int i;
  int j;
  int k;
  int l;
  struct Assistant result;
  result.data = (char **)0;
  result.length = 0;
  if (s == (char *)0) {
    return result;
  }
  p = s;
  i = 0;
  j = 0;
  while (p[i] != '\000') {
    if (p[i] == ' ' || p[i] == ',') {
      j = i;
    } else {
      if (j == 0) {
        result.length = result.length + 1;
      }
      j = 1;
    }
    i = i + 1;
  }
  if (result.length == 0) {
    return result;
  }
  result.data = (char **)malloc(result.length * sizeof(char *));
  if (result.data == (char **)0) {
    return result;
  }
  i = 0;
  j = 0;
  while (s[i] != '\000' && j < result.length) {
    while (s[i] == ' ' || s[i] == ',') {
      i = i + 1;
    }
    k = i;
    while (s[i] != '\000' && s[i] != ' ' && s[i] != ',') {
      i = i + 1;
    }
    l = i - k;
    r = (char *)malloc((size_t)(l + 1));
    if (r == (char *)0) {
      goto _L___0;
    }
    q = r;
    t = s + k;
    __memcpy_chk(q, t, (size_t)l, l + 1);
    q[l] = '\000';
    result.data[j] = r;
    j = j + 1;
  }
  _L___0:
  return result;
}
