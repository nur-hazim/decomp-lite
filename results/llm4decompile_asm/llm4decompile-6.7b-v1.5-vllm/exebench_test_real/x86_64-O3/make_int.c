int sub_1160(int *a1, int a2)
{
 int v2; // eax
 int v3; // eax

 v2 = *a1;
 v3 = a2;
 *a1 = v3;
 if (v2 != v3) {
  return 1;
 }
 return 0;
}
