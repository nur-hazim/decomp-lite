void sub_10f9(byte *buf, int len)
{
 int i;
 byte flag = 1;

 for (i = 0; i < len; i++)
 {
  if (flag == 1)
  {
   if (buf[i] == 0)
   {
    buf[i] += flag;
    flag = 0;
   }
  }
  else if (buf[i] == 1)
  {
   buf[i] = 0;
  }
 }
}
