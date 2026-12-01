void sub_1160(word32 *a0, word32 *a1)
{
 word32 v0, v1, v2, v3;
 int i;

 v0 = 0;
 v1 = 1;
 for (i = 0; i < 31; i++)
 {
  v2 = a1[i];
  if (v2)
  {
   v0 |= v1;
  }
  v1 <<= 1;
 }
 *a0 = v0;
}
