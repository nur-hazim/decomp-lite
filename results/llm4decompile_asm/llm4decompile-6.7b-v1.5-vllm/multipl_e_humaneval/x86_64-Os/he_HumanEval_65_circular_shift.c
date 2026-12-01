char *sub_1159(long a1,long a2)
{
 int i;
 char *s;
 char *s1;
 char *s2;
 char buf[32];
 long l;

 if (a1 == 0)
  buf[0] = '0';
 else
 {
  if (a1 < 0)
   a1 = -a1;
  i = 0;
  do
  {
   buf[i] = a1 % 10 + '0';
   a1 /= 10;
   i++;
  }
  while (a1 != 0);
 }

 s = malloc(i + 1);
 for (i = 0; i < i; i++)
  s[i] = buf[i];
 s[i] = 0;

 s1 = malloc(i + 1);
 for (i = 0; i < i; i++)
  s1[i] = s[i];
 s1[i] = 0;

 s2 = malloc(i + 1);
 l = a2;
 while (l != 0)
 {
  s2[i] = s1[l % i];
  l /= i;
  i--;
 }
 for (i = 0; i < i; i++)
  s2[i] = s[i];
 s2[i] = 0;

 free(s);
 return s2;
}
