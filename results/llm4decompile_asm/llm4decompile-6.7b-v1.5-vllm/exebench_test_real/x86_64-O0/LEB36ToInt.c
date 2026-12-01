void sub_116e(char *a1, int *a2)
{
 int v2; // eax
 int v3; // eax
 int v4; // eax
 char *v5; // esi

 v2 = 0;
 v3 = 1;
 v5 = a1;
 while (1) {
  if ((int)*v5 < 65) {
   v4 = *v5 & 0xF;
  } else {
   v4 = *v5 & 0x1F + 9;
  }
  v2 += v4 * v3;
  v3 *= 36;
  v5++;
  if (!*v5) break;
 }
 *a2 = v2;
 return;
}
