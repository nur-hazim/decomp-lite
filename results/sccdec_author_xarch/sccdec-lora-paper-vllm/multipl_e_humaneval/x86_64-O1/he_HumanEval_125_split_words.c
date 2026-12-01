
sub_1139(Assistant *a, char *s) {
 int i, j, k, l, m, n, o;
 char *p, *q, *r, *t;
 Assistant x;
 if (s == NULL) {
  x.type = 0;
  x.n = 0;
  x.s = NULL;
  x.i = 0;
  x.f = 0.0;
  x.a = NULL;
  return x;
 }
 i = 0;
 while (s[i] != '\0' && (s[i] == ' ' || s[i] == '\t' || s[i] == '\n'))
  i++;
 if (s[i] == ',')
  i++;
 while (s[i] != '\0' && (s[i] == ' ' || s[i] == '\t' || s[i] == '\n'))
  i++;
 j = 0;
 while (s[i] != '\0' && s[i] != ' ' && s[i] != '\t' && s[i] != '\n') {
  i++;
  j++;
 }
 if (j > 0) {
  x.a = (Assistant *) malloc(sizeof(Assistant) * j);
  k = 0;
  i = 0;
  while (s[i] != '\0') {
   while (s[i] != '\0' && (s[i] == ' ' || s[i] == '\t' || s[i] == '\n'))
    i++;
   if (s[i] == '\0')
    break;
   j = i;
   while (s[i] != '\0' && s[i] != ' ' && s[i] != '\t' && s[i] != '\n')
    i++;
   l = i - j;
   t = (char *) malloc(sizeof(char) * (l + 1));
   __memcpy_chk(t, &s[j], l, l + 1);
   t[l] = '\0';
   x.a[k].type = 4;
   x.a[k].s = t;
   x.a[k].n = l;
   k++;
  }
  x.n = j;
 } else {
  x.n = 0;
  x.a = NULL;
 }
 i = 0;
 j = 0;
 while (s[i] != '\0') {
  if (s[i] == ',')
   j++;
  i++;
 }
 j++;
 x.type = j;
 q = (char *) malloc(sizeof(char) * j);
 i = 0;
 k = 0;
 j = 0;
 while (s[i] != '\0') {
  if (s[i] == ',' || s[i] == '\0') {
   l = i - k;
   p = (char *) malloc(sizeof(char) * (l + 1));
   __memcpy_chk(p, &s[k], l, l + 1);
   p[l] = '\0';
   x.a[j].type = 4;
   x.a[j].s = p;
   x.a[j].n = l;
   j++;
   k = i + 1;
  }
  if (s[i] == '\0')
   break;
  i++;
 }
 i = 0;
 n = 0;
 while (s[i] != '\0') {
  if (s[i] >= 'a' && s[i] <= 'z') {
   if ((s[i] - 'a' + 1) % 2 == 0)
    n++;
  }
  i++;
 }
 x.i = n;
 x.f = 0.0;
 x.s = NULL;
 return x;
}
