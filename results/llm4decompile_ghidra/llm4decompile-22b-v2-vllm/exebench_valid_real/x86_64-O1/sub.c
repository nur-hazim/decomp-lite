void encrypt(char *p, int key1, int key2, int len)
{
 int i;
 int flag = key1 < 0 ? 1 : 0;

 for (i = 0; i < len; i++)
 {
  if (*p >= 'A' && *p <= 'Z')
  {
   *p = ((*p - 'A' + key1 % 26) % 26 + (flag ? 'A' : 'a') + ((flag ? (*p - 'A' : *p - 'a') % 26 : 0) % 2 == 0 ? 32 : 0));
  }
  else if (*p >= 'a' && *p <= 'z')
  {
   *p = ((*p - 'a' + key1 % 26) % 26 + (flag ? 'a' : 'A') + ((flag ? (*p - 'a' : *p - 'A') % 26 : 0) % 2 == 0 ? 32 : 0));
  }
  else if (*p >= '0' && *p <= '9')
  {
   *p = ((*p - '0' + key2 % 10) % 10 + '0');
  }
  p++;
 }
}
