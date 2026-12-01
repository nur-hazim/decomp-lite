char *sub_10f9(char *a0, char *a1)
{
 char *s1 = a0;
 char *s2 = a1;

 if (s1 != NULL)
 {
  while (s2 != NULL && (*s1 = *s2) != 0)
  {
   s1++;
   s2++;
  }
 }
 return a0;
}
