char *sub_10f9(char *a1, char *a2)
{
 int v2; // eax
 char *result; // eax

 result = a1;
 v2 = 0;
 while (*a2) {
  *a1 = *a2;
  a1++;
  a2++;
  v2++;
  if (v2 > 255)
   break;
 }
 *a1 = 0;
 return result;
}
