void sub_10f9(char *a1, char *a2)
{
 int v2; // eax
 int v3; // eax

 v2 = 0;
 while (*a2)
 {
  if (*a1)
  {
   if (*a2 == *a1)
   {
    *(a1 + v2) = 0;
    a2++;
   }
   else
   {
    *(a1 + v2) = *a1;
    v2++;
   }
  }
  a1++;
 }
 v3 = strlen(a1);
 while (v2 < v3)
 {
  *(a1 + v2) = 0;
  v2++;
 }
}
