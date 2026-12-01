void
FUN_0010112c(char *p, int *pi)
{
 int i;
 int j;

 i = 0;
 j = 1;
 while (*p != 0) {
  i += ((*p >= 'A') ? (*p - 'A' + 10) : (*p & 0xf)) * j;
  j *= 36;
  p++;
 }
 *pi = i;
}
