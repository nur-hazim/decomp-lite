 void sub_10f9(char *a1, char *a2)
{
 int v2;
 char *v3;
 char v4;
 char v5;

 v2 = 0;
 v3 = a1;
 v4 = *a2;
 while (v4 != 0)
 {
  v5 = *v3;
  if (v5 == 0)
  {
   *v3 = 0;
   return;
  }
  if (v4 == v5)
  {
   *v3 = 0;
   a2++;
  }
  else
  {
   *v3 = v5;
   v2++;
  }
  v3++;
 }
}
