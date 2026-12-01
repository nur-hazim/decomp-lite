void sub_1160(u32 arg0, u32 *arg1)
{
 u32 i;
 u32 mask = 1;

 for (i = 0; i < 31; i++) {
  arg1[i] = arg0 & mask;
  mask <<= 1;
 }
}
