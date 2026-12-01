void sub_116e(int *a1, int *a2, int a3, int a4, int a5, int a6)
{
 int v1 = a6;
 int v2 = a4;
 int v3 = a6 - 1;
 int v4 = a5;

 while (a3 <= v2 || v4 < a4) {
  if (a1[v2] >= a1[v4]) {
   a2[v3] = a1[v2];
   v2--;
  } else {
   a2[v3] = a1[v4];
   v4--;
  }
  v3--;
  v1--;
  if (v1 <= 0) {
   if (v1 == 0)
    return;
   int v5;
   if (v2 > a4)
    v5 = v4;
   else
    goto l1180;
   while (v1 > 0) {
    a2[v3] = a1[v5];
    v3--;
    v1--;
   }
   v5--;
   while (a4 < v5) {
    v5--;
   }
   return;
  }
 }
l1180:
 while (v1 > 0) {
  a2[v3] = a1[v2];
  v3--;
  v1--;
 }
}
