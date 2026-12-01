char *sub_112e(char *a1, char *a2)
{
 char *s;

 s = a1;
 while (*a2) {
  *s = *a2;
  s++;
  a2++;
 }
 *s = 0;
 return a1;
}
