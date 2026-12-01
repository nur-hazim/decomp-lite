void sub_116e(char *a1, char *a2, int a3)
{
 int v3; // eax

 v3 = 0;
 while (1) {
  while (*a2 <= ' ') {
   if (*a2 > '\0')
    break;
   a2++;
  }
  while (*a2 > ' ') {
   *a1++ = *a2++;
   v3++;
   if (*a2 <= ' ' || *a2 < '\0')
    break;
  }
  if (v3 >= a3 - 1)
   break;
  *a1++ = ' ';
 }
 *a1 = '\0';
 return;
}
