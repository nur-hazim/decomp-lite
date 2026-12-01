void sub_10f9(int *a1, int a2, int *a3)
{
 int v3;
 int v4;
 int v5;

 *a1 = 0;
 for (v3 = 0; v3 < a2; v3++)
 {
  v4 = a3[v3];
  v5 = v4;
  *a1 += v5;
 }
 return;
}
