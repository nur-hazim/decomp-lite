char *sub_1139(long num, long base)
{
 char *str;
 char buf[128];
 int i;
 unsigned long u;

 if (num == 0)
 {
  str = malloc(2);
  if (str == NULL)
   return NULL;
  str[0] = '0';
  str[1] = '\0';
  return str;
 }

 if (num < 0)
  u = -num;
 else
  u = num;

 i = 0;
 do
 {
  buf[i++] = "0123456789abcdef"[u % base];
  u /= base;
 } while (u != 0);

 if (num < 0)
  buf[i++] = '-';

 buf[i] = '\0';

 str = malloc(i + 1);
 if (str == NULL)
  return NULL;

 for (i = 0; i < (int)strlen(buf); i++)
  str[i] = buf[strlen(buf) - i - 1];
 str[i] = '\0';

 return str;
}
