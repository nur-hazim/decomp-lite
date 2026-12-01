int sub_116e(char *a1, char *a2, int *a3)
{
 int v3; // eax
 int v4; // eax
 int v5; // eax
 int v6; // eax
 int v7; // eax

 v3 = 0;
 for (v4 = 0; v4 < 0x2000; v4++) {
  v5 = 0;
  for (v6 = 0; v6 < 0x2000; v6++) {
   if (a1[v4 + v6] != a2[v6])
    goto _L;
   v5++;
   if (v5 > v3) {
    *a3 = v4;
    v3 = v5;
   }
   if (v3 == 0xF)
    goto _L;
  }
_L:
  ;
 }
 return v3;
}
