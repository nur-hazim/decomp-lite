char *sub_1159(char *a1, struct sub_1159_t a2)
{
 size_t i, j, k;
 char *s;
 char *s1;
 char *s2;
 int l1;
 int l2;
 int l3;
 int l4;
 int l5;
 int l6;

 if (a1 == (char *)0 || a2.a1 == 0 || a2.a2 == 0) {
  return (char *)0;
 }
 s = (char *)0;
 l6 = 0;
 l5 = 1;
 for (i = 0; i < a2.a2; i++) {
  s1 = a2.a1[i];
  if (s1 == (char *)0) {
   continue;
  }
  l4 = 0;
  l3 = 0;
  for (j = 0; s1[j] != 0; j++) {
   if (s1[j] >= 'A' && s1[j] <= 'Z') {
    l4++;
   } else if (s1[j] >= 'a' && s1[j] <= 'z') {
    l3++;
   }
  }
  l2 = l4 - l3;
  if (l5 || l2 > l6) {
   l6 = l2;
   s = s1;
   l5 = 0;
  }
 }
 if (s == (char *)0) {
  return (char *)0;
 }
 l1 = strlen(a1);
 l2 = strlen(s);
 s2 = malloc(l1 + l2 + 2);
 if (s2 == (char *)0) {
  return (char *)0;
 }
 memcpy(s2, a1, l1);
 s2[l1] = '.';
 memcpy(s2 + l1 + 1, s, l2);
 s2[l1 + l2 + 1] = 0;
 return s2;
}
