int sub_10f9(char *a1, char *a2)
{
 int v2; // eax
 char *v3; // esi
 char *v4; // edi

 v3 = a1;
 v4 = a2;
 while (*v3)
 {
  if (*v3 >= 'a' && *v3 <= 'z')
   *v3 -= 0x20;
  v3++;
 }
 while (*v4)
 {
  if (*v4 >= 'a' && *v4 <= 'z')
   *v4 -= 0x20;
  v4++;
 }
 v2 = 0;
 while (*a1 && *a2)
 {
  if (*a1 > *a2)
   return -1;
  if (*a1 < *a2)
   return 1;
  a1++;
  a2++;
 }
 return v2;
}
