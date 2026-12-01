int FUN_00101100(int *n, int *status, int *sa, int *sb, int *sx, int *sy, int *sp, int *sq)
{
 int i, j, k, l, m, p, q, plen, qlen;






 i = 1;
 while (i <= *n) {
  if (status[sb[i] - 1] < 0) {
   break;
  }
  i++;
 }
 if (i > *n) {
  *sy = 0;
  *sp = *n * 3 - 2;
  *sq = *n * 2 - 2;
  return 0;
 }






 sx[0] = i;
 j = 1;
 k = status[sb[i] - 1];
 while (k != i) {
  sx[j++] = k;
  k = status[sb[k] - 1];
 }
 *sy = j;






 plen = *n * 2 - *sy - 2;
 qlen = plen + *n - 1;
 *sp = qlen;
 *sq = plen;

 return 0;
}
