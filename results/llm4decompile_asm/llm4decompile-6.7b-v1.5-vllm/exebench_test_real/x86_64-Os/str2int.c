int sub_10f9(char *a1, int *a2)
{
 int v2; // eax

 *a2 = 0;
 while (*a1)
 {
  if (*a1 < '0' || *a1 > '9')
   return 1;
  v2 = *a2 * 10;
  *a2 = v2 + *a1 - '0';
  a1++;
 }
 return 0;
}
