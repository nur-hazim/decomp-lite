char *sub_10f9(char *a1)
{
 char *result; // eax@1

 result = a1;
 while (*a1)
 {
  if (*a1 >= 'a' && *a1 <= 'z')
   *a1 -= 0x20;
  a1++;
 }
 return result;
}
