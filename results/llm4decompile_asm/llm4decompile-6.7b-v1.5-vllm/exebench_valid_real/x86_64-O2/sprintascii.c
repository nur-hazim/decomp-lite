int sub_1160(char *arg1, unsigned long arg2)
{
 int i;
 int j;
 char *c;

 i = 0;
 j = 0;
 c = "0123456789abcdef";
 while (c[j])
 {
  if (arg2 & (1 << j))
   arg1[i++] = c[j];
  j++;
 }
 if (i == 0)
  arg1[i++] = '0';
 arg1[i] = 0;
 return (i);
}
