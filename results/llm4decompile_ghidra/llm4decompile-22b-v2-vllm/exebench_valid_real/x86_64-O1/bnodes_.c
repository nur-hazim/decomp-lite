int FUN_001010f9(int *n, int *status, int *sa, int *sb, int *list, int *len, int *se, int *sc)
{
 int i, j, k, l;






 i = 1;
 while (i <= *n) {
  if (status[sb[i] - 1] < 0) {
   break;
  }
  i++;
 }
 if (i > *n) {
  *len = 0;
  *se = *n * 3 - 2;
  *sc = *n * 2 - 2;
  return 0;
 }






 list[0] = i;
 l = 1;
 while (1) {
  k = sa[sb[i] - 1];
  if (k == i) {
   break;
  }
  list[l++] = k;
  i = k;
 }
 *len = l;






 *sc = *n * 2 - l - 2;
 *se = *sc + *n - 1;

 return 0;
}
