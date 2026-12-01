void sub_112c(char *a1, int a2)
{
 int i;
 unsigned int v2;

 v2 = 1;
 for (i = 7; i >= 0; i--) {
  a1[i] = (a2 & v2) ? '1' : '0';
  v2 <<= 1;
 }
 a1[8] = ' ';
}
