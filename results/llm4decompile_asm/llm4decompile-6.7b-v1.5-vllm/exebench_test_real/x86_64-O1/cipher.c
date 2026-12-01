int sub_10f9(char *s, int n, int m)
{
 int i, j, k, l, t;
 char c;

 for (i = 0; s[i]; i++)
  ;
 if (i + 2 > 1024)
  i = 1024 - 1;
 k = n % 26;
 l = m % 10;
 if (n < 0)
  k = n & 1;
 for (j = 0; j < i; j++) {
  c = s[j];
  if (c >= 'A' && c <= 'Z') {
   t = c - 'A' + k;
   t %= 26;
   if (k)
    s[j] = (t & 1) ? 'A' : 'a';
   else
    s[j] = (t & 1) ? 'a' : 'A';
   s[j] += t;
  } else if (c >= 'a' && c <= 'z') {
   t = c - 'a' + k;
   t %= 26;
   if (k)
    s[j] = (t & 1) ? 'a' : 'A';
   else
    s[j] = (t & 1) ? 'A' : 'a';
   s[j] += t;
  } else if (c >= '0' && c <= '9') {
   t = c - '0' + l;
   t %= 10;
   s[j] = '0' + t;
  }
 }
 k = i % 4;
 for (j = 0; j < i - k; j += 4) {
  c = s[j];
  s[j] = s[j + 2];
  s[j + 2] = c;
  c = s[j + 1];
  s[j + 1] = s[j + 3];
  s[j + 3] = c;
 }
 return i;
}
