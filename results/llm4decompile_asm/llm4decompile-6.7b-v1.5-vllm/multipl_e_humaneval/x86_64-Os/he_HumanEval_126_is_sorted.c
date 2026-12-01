bool sub_10f9(u8 *buf, size_t len)
{
 size_t i;

 if (len < 2)
  return true;

 for (i = 0; i < len - 1; i++) {
  if (buf[i] > buf[i + 1])
   return false;
  if (buf[i] == buf[i + 1] && i < len - 2)
   return false;
 }

 return true;
}
