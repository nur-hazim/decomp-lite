char *sub_10f9(char *a1, char *a2, int a3)
{
 int v3; // eax

 v3 = 0;
 while (v3 < a3 - 1) {
  if (*a2 == 0x0a || *a2 == 0x0d || *a2 == 0x09) {
   *a1 = 0;
   if (*a2 == 0x0d)
    a2++;
   if (*a2 == 0x0a)
    a2++;
   return a2;
  }
  *a1 = *a2;
  a1++;
  a2++;
  v3++;
 }
 *a1 = 0;
 return a2;
}
