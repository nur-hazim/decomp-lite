void sub_10f9(int *a1, int *a2, int a3, int *a4)
{
 int v5;
 *a2 = *a4;
 *a1 = *a2;
 for (v5 = 0; v5 < a3; v5++)
 {
  if (a4[v5] <= *a2)
  {
   *a2 = a4[v5];
  }
  if (a4[v5] >= *a1)
  {
   *a1 = a4[v5];
  }
 }
 return;
}
