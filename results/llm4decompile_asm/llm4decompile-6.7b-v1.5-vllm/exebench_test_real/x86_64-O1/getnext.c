void sub_112e(byte *a1, byte *a2, byte *a3, byte *a4)
{
 if (*a2 == 8)
 {
  *a4 = 0;
  *a3 = *a1 + 1;
 }
 else
 {
  *a3 = *a1;
  *a4 = *a2 + 1;
 }
}
