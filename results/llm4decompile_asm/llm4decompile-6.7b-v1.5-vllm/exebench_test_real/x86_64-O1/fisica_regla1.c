void sub_112e(char *a1, char *a2, char *a3, char *a4)
{
 char *ptr;

 ptr = a4;
 *ptr++ = *a1++;
 while (*a1) {
  if (*a1 >= 'A' && *a1 <= 'Z') {
   *ptr++ = *a1;
   *ptr++ = *a2;
   *ptr++ = *a3;
   *ptr++ = '\0';
   return;
  }
  a1++;
 }
}
