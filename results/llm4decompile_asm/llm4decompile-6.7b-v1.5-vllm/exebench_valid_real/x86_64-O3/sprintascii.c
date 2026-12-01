int sub_1160(char *arg1, long arg2)
{
 int i;
 int j;
 char *s;

 i = 0;
 j = 0;
 s = "0123456789abcdef";
 while (s[i])
 {
  if (arg2 & (1 << i))
   arg1[j++] = s[i];
  i++;
 }
 if (j == 0)
  arg1[j++] = '0';
 arg1[j] = 0;
 return (j);
}
