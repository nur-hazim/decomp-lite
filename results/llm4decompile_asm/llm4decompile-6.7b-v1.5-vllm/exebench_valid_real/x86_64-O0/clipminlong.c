int sub_10f9(u8 *buf, u8 val, u32 len)
{
 u32 i = 0;

 for (i = 0; i < len; i++) {
  if (buf[i] > val)
   buf[i] = val;
 }

 return 0;
}
