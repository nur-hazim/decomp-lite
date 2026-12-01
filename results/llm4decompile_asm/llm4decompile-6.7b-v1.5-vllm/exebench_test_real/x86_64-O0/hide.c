void sub_1119(char *s)
{
 int i;
 int j;
 int k;
 int l;

 j = 0;
 k = 3;
 l = 1;
 i = 2;
 while (1) {
  s[i] = s[i] + k;
  j = j + 1;
  if (j == 3) {
   j = 0;
   i = i + 1;
  }
  if (s[i] == 0)
   break;
 }
 return;
}
