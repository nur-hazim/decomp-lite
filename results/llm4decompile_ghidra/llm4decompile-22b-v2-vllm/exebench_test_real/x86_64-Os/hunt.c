void
FUN_001010f9(float *fp, size_t n, size_t *pn, float f)
{
 size_t i, j, k;
 int b;

 i = *pn;
 if (fp[n] > fp[1])
  b = 0;
 else
  b = 1;
 if (n < i - 1) {
  if (b == (f >= fp[i])) {
   j = i;
   k = 1;
   while (1) {
    if (b == (f >= fp[j])) {
     *pn = j;
     j += k;
     if (j > n)
      break;
     k *= 2;
    } else
     break;
   }
  } else {
   j = i - 1;
   k = 1;
   while (1) {
    if (b != (f >= fp[j])) {
     *pn = j;
     j -= k;
     if (j <= k * 2)
      break;
     k *= 2;
    } else
     break;
   }
  }
 } else
  *pn = 0;
 if (*pn == n)
  return;
 i = n + 1;
 while (1) {
  j = (*pn + i) / 2;
  if (j - *pn == 1)
   break;
  if (b == (f >= fp[j]))
   *pn = j;
  else
   i = j;
 }
}
