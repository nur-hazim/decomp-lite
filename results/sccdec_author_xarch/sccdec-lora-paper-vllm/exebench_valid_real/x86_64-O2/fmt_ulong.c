uchar
fmt_ulong(char *s, unsigned long n)
{
 uchar i;

 i = 1;
 while(n /= 10)
  i++;
 if(s) {
  s += i;
  do
   *--s = n % 10 + '0';
  while(n /= 10);
 }
 return i;
}
