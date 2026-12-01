void sub_116e(int a1, char *a2)
{
 int i;

 a2[5] = 0;
 for (i = 0x20; i; i >>= 1)
  *a2++ = (i & a1) ? '1' : '0';
}
