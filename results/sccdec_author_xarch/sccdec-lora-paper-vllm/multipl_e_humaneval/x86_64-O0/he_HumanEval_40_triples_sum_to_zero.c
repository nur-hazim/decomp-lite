 bool sub_1159(int32 *a0, int32 a1) {
  int32 i;
  int32 j;
  int32 k;
  int32 l;
  int32 m;
  int32 n;
  int32 o;
  int32 *p;
  int32 q;
  int32 r;
  int32 s;
  int32 t;
  bool u;
  int32 v;
  int32 w;
  int32 x;
  int32 y;
  int32 z;
  i = a1;
  if (i < 3) {
    return false;
  }
  p = (int32*)malloc(i * sizeof(int32));
  if (p == NULL) {
    return false;
  }
  memcpy(p, a0, i * sizeof(int32));
  for (j = 0; j < i - 1; j++) {
    k = j;
    for (l = j + 1; l < i; l++) {
      if (p[l] < p[k]) {
        k = l;
      }
    }
    q = p[k];
    p[k] = p[j];
    p[j] = q;
  }
  u = false;
  for (v = 0; v < i - 2; v++) {
    w = v + 1;
    x = i - 1;
    while (w < x) {
      y = p[v] + p[w] + p[x];
      if (y == 0) {
        u = true;
        goto _L;
      }
      if (y < 0) {
        w++;
      } else {
        x--;
      }
    }
  }
_L:
  free(p);
  return u;
}
