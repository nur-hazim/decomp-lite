int sub_1160(char *s, int len)
{
 int i;
 int j;
 int k;
 int l;
 int m;
 int n;
 int o;
 int p;
 int q;
 int r;
 int t;
 int u;
 int v;
 int w;
 int x;
 int y;
 int z;

 if (len < 0)
  return 0;
 if (s == NULL)
  return 0;
 if (len < 3) {
  s[len] = '\0';
  return 1;
 }

 i = 0;
 j = 0;
 k = 0;
 l = 0;
 m = 0;
 n = 0;
 o = 0;
 p = 0;
 q = 0;
 r = 0;
 t = 0;
 u = 0;
 v = 0;
 w = 0;
 x = 0;
 y = 0;
 z = 0;

 while (s[i] != '\0' && i < len) {
  if (s[i] & 0x80) {
   j = 1;
  } else {
   j = 0;
  }
  i++;
 }

 if (i == len) {
  s[len] = '\0';
  return 1;
 }

 if (j) {
  s[i] = '.';
  s[i + 1] = '.';
  s[i + 2] = '\0';
 } else {
  s[i] = '.';
  s[i + 1] = '\0';
 }

 return 1;
}
