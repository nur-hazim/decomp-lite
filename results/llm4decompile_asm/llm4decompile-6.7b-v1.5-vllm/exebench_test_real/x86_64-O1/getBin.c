void sub_112e(int a0, char *a1)
{
 int i;
 char c;

 a1[5] = '\0';
 for (i = 0; i < 5; i++) {
  c = (a0 & 0x10) ? '1' : '0';
  a0 = a0 >> 1;
  a1[i] = c;
 }
}
