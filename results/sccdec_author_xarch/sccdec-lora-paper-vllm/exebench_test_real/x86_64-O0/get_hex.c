 int sub_10f9(char *a1, int a2, int *a3, int *a4)
{
 int v4 = 0;
 int v5 = 0;
 v4 = a2;
 v5 = 0;
 *a3 = 0;
 while (v5 == 0) {
  if (a1[v4] >= '0' && a1[v4] <= '9') {
   *a3 *= 16;
   *a3 += a1[v4] - '0';
  } else if (a1[v4] >= 'A' && a1[v4] <= 'F') {
   *a3 *= 16;
   *a3 += a1[v4] - 'A' + 10;
  } else if (a1[v4] >= 'a' && a1[v4] <= 'f') {
   *a3 *= 16;
   *a3 += a1[v4] - 'a' + 10;
  } else {
   v5 = 1;
  }
  *a4 = v4 - a2;
  if (v4 > a2 + 7) {
   v5 = 1;
   *a4 = 8;
  }
  v4++;
 }
 if (v4 > a2 + 1) {
  return 1;
 }
 return 0;
}
