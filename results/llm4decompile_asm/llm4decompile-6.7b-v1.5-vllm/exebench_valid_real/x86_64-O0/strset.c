char *sub_10f9(char *a0, int a1)
{
 char *result; // eax@1

 result = a0;
 while (*result)
  *result++ = a1;
 return a0;
}
