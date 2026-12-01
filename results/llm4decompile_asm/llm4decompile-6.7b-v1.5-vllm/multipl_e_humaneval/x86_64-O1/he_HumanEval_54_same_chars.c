bool sub_1119(char *a1, char *a2)
{
 bool b;
 char s1[256];
 char s2[256];
 int i;

 if (a1 == NULL || a2 == NULL) {
  return 0;
 }

 for (i = 0; i < 256; i++) {
  s1[i] = 0;
  s2[i] = 0;
 }

 for (i = 0; a1[i] != 0; i++) {
  s1[a1[i]] = 1;
 }

 for (i = 0; a2[i] != 0; i++) {
  s2[a2[i]] = 1;
 }

 b = 1;
 for (i = 0; i < 256; i++) {
  if (s1[i] != s2[i]) {
   b = 0;
   break;
  }
 }

 return b;
}
