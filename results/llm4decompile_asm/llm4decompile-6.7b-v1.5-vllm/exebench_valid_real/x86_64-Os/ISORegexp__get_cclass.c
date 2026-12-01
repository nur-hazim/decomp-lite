int sub_10f9(char *src, int i, int *j, int *k, int *l, int *m)
{
 if (src[i] == '^') {
  *m = 1;
  i++;
 } else {
  *m = 0;
 }
 if (src[i] == '%') {
  *j = 2;
  switch (src[++i]) {
  case 'd':
   *k = i;
   *l = i;
   return 2;
  case 'P':
   *k = i;
   *l = i;
   return 7;
  case 'c':
   *k = i;
   *l = i;
   return 1;
  case 'C':
   *k = i;
   *l = i;
   return 4;
  case 'p':
   *k = i;
   *l = i;
   return 6;
  case 't':
   *k = i;
   *l = i;
   return 9;
  case 'i':
   *k = i;
   *l = i;
   return 5;
  }
 } else if (src[i] == ' ') {
  *j = 1;
  return 3;
 } else if (src[i] == '[') {
  *j = 2;
  *k = i + 1;
  while (src[i] != '\0' && src[i] != ']')
   i++;
  *l = i - 1;
  *j = *l - *k + 1;
  return 8;
 }
 return 0;
}
