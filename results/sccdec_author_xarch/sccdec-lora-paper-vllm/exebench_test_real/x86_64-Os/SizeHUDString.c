 void sub_10f9(char *a1, int *a2, int *a3)
{
 int v3;
 int v4;
 int v5;
 int v6;
 int v7;

 v3 = 0;
 v4 = 1;
 v5 = 0;
 v6 = 0;
 v7 = 0;
 while (1)
 {
  if (*a1 == 0x00)
   break;
  if (*a1 == 0x0A)
  {
   v4++;
   v6 = 0;
  }
  else
  {
   v6++;
   if (v6 > v3)
    v3 = v6;
  }
  a1++;
  v7++;
 }
 *a2 = v3 * 8;
 *a3 = v4 * 8;
}
