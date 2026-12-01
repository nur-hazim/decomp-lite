void sub_1160(int *a1, int *a2)
{
 int v1; // eax
 int v2; // eax
 int v3; // eax

 v1 = *a2;
 v2 = a1[*a2];
 v3 = a1[*a2 - 1];
 *a2 = v1 - 1;
 a1[*a2] = v2 * v3;
 return;
}
