void sub_10f9(int *a1, int *a2, int *a3)
{
 int v3; // eax
 int v4; // eax

 v3 = *a1;
 v4 = *a3;
 *a1 = *a2;
 *a3 = v3;
 *a2 = v4;
 return;
}
