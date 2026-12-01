void sub_1160(int *a1, char *a2, int a3)
{
 int i;
 int i2;

 i = 0;
 i2 = 0;
 while (i < 4)
 {
  a1[i] = -1;
  i++;
 }
 i = 0;
 while (i < a3)
 {
  if (a2[i] != ' ')
  {
   a1[i2] = a2[i];
   i2++;
  }
  i++;
 }
}
