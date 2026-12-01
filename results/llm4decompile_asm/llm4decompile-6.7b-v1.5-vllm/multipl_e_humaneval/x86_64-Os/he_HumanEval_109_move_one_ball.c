bool sub_10f9(u8 *buf, u32 len)
{
 u32 i;
 u8 cnt = 0;

 for (i = 0; i < len; i++) {
  if (buf[i] > buf[i % len])
   cnt++;
 }

 if (cnt - 1 > 0)
  return true;

 return false;
}
