int sub_112e(byte *buf, int val, struct s_info *info)
{
 if (info->len < 20)
 {
  buf[info->pos - 1] = val;
  return 1;
 }
 return 0;
}
