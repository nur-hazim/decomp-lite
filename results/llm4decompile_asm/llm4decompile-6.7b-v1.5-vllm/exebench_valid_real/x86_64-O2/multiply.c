void sub_1160(word32 arg0, word32 arg1, word32 *arg2)
{
 word64 temp;

 temp = (word64)arg0 * arg1;
 arg2[0] = (word32)(temp & 0x7FFFFFFF);
 temp = (word64)((double)arg0 * arg1);
 if ((temp & 0x40000000) == 0)
  arg2[1] = (word32)((temp + 0x3F800000) / 0x40000000);
 else
  arg2[1] = (word32)((temp - 0x3F800000) / 0x40000000);
 return;
}
