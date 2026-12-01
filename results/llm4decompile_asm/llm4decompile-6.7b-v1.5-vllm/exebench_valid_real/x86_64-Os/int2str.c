char *sub_1119(int64 a1, char *a2, int64 a3)
{
 char tmp[32];
 char *s;
 int64 i;
 unsigned char neg;

 s=tmp+32;
 neg=0;
 if (a1<0)
 {
  neg=1;
  a1=-a1;
 }
 if (a3<2 || a3>35)
  *a2=0;
 else
 {
  *s=0;
  do
  {
   *--s="0123456789abcdefghijklmnopqrstuvwxyz"[a1%a3];
   a1/=a3;
  }
  while (a1);
  if (neg)
   *--s='-';
  for (i=0; s[i]; i++)
   a2[i]=s[i];
  a2[i]=0;
 }
 return a2;
}
