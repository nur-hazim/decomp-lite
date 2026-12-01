void sub_10f9(byte *buf, int len, int *pos)
{
 if (*pos > len)
  return;

 if (!buf[*pos])
  return;

 sub_10f9(buf, len, pos);
 sub_10f9(buf, len, pos);

 (*pos)++;
}
