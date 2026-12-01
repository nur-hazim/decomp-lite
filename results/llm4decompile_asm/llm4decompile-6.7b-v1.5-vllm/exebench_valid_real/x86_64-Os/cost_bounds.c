void sub_112c(byte *a0, byte *a1, int a2)
{
 int i;

 for (i = 0; i < a2; i++)
 {
  *a0 = sub_1124(a0, a1);
  a0 = a0 + 1;
  a1 = a1 + 1;
 }
}
