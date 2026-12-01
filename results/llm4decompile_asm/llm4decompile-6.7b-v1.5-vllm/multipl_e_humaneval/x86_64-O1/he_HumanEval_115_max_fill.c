u32 sub_10f9(struct s_info *s_info, u32 num, u32 size)
{
 u32 i, j, k, l, m, n;
 u32 ret = 0;

 for (i = 0; i < num; i++) {
  k = 0;
  for (j = 0; j < s_info[i].num; j++) {
   if (s_info[i].s_info[j] == 1)
    k++;
  }
  if (k > 0) {
   ret += (k + size - 1) / size;
  }
 }
 return ret;
}
