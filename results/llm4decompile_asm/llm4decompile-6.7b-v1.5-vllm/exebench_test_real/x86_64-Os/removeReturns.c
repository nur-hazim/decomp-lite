void sub_10f9(char *a1, char *a2)
{
 int v3; // eax
 int v4; // eax
 int v5; // eax

 v3 = 0;
 v4 = 0;
 v5 = 0;
 while (1) {
  if (a2[v3] != 0x0d) break;
  v3++;
 }
 while (1) {
  a1[v4] = a2[v3];
  if (a2[v3] == 0) return;
  v3++;
  v4++;
  v5++;
 }
}
