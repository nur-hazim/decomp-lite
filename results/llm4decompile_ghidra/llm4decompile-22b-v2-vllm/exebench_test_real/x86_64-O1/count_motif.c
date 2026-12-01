void
FUN_0010112e(int32 * ptr, int32 l, int32 r, int32 s, int32 t, int32 * ret)
{
 int32 i, j;
 i = 0;
 while (ptr[r] < t) {
  if (ptr[r] >= s)
   i++;
  else
   r++;
  r++;
  if (r > l)
   break;
 }
 ret[0] = i;
 ret[1] = r;
}
