int sub_10f9(int a1, int *a2, int a3)
{
 int i;
 for (i = 0; i < 1024; i++)
 {
  if (a2[i] == 0)
  {
   a2[i] = 1;
   return i;
  }
 }
 return -1;
}
