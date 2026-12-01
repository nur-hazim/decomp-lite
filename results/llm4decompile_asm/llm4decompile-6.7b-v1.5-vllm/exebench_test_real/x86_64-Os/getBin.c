void sub_112c(int a0, char *a1)
{
 int i;
 unsigned int v1;

 a1[5] = 0;
 v1 = 0x10;
 for (i = 0; i < 5; i++) {
  a1[i] = (a0 & v1) ? '1' : '0';
  v1 >>= 1;
 }
}
