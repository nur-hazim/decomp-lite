char *sub_10f9(char *a1, char *a2)
{
 int v2; // eax

 v2 = 0;
 while (*a2)
 {
  *a1 = *a2;
  a1++;
  a2++;
  v2++;
 }
 *a1 = 0;
 return a1 - v2;
}
