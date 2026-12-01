void sub_10f9(int *a1, int *a2, int *a3)
{
 int v1 = *a1;
 int v2 = *a2;
 int v3 = *a3;
 *a1 = v3;
 *a3 = v2;
 *a2 = v1;
}
