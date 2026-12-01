void encrypt(char *p, int key, int base, int n)
{
 int i;
 int t;

 key %= 26;

 for (i = 0; i < n; i++) {
  if (*p >= 'A' && *p <= 'Z') {
   t = *p - 'A';
   t = (t + key) % 26;
   *p = t + ((t % 2) ? 'a' : 'A');
  } else if (*p >= 'a' && *p <= 'z') {
   t = *p - 'a';
   t = (t + key) % 26;
   *p = t + ((t % 2) ? 'a' : 'A');
  } else if (*p >= '0' && *p <= '9') {
   t = *p - '0';
   t = (t + (base % 10)) % 10;
   *p = t + '0';
  }
  p++;
 }
}
