int sub_1120(char *s, int n, int m)
{
 int i, j, k, l, len;
 char c, *p;

 if (*s == '\0')
  return 0;
 len = strlen(s + 1) + 2;
 if (len > 1024)
  return 0;
 for (i = 0; i < len; i++) {
  c = s[i];
  if (c >= 'A' && c <= 'Z')
   c = (c - 'A' + n) % 26 + 'A';
  else if (c >= 'a' && c <= 'z')
   c = (c - 'a' + n) % 26 + 'a';
  else if (c >= '0' && c <= '9')
   c = (c - '0' + 10 + m) % 10 + '0';
  s[i] = c;
 }
 for (i = 0; i < len; i += 4) {
  j = s[i];
  k = s[i + 1];
  l = s[i + 2];
  s[i] = l;
  s[i + 1] = k;
  s[i + 2] = j;
 }
 if (len % 4 == 2) {
  j = s[len - 2];
  s[len - 2] = s[len - 1];
  s[len - 1] = j;
 } else if (len % 4 == 3) {
  j = s[len - 2];
  k = s[len - 1];
  s[len - 2] = k;
  s[len - 1] = j;
 }
 return len;
}
