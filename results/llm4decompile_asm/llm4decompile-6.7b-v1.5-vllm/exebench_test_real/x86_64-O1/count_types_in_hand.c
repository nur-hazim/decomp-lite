void sub_112e(struct point *p, int *n)
{
 int i, j;

 *n = 0;
 for (i = 0; i < 5; i++) {
  for (j = 0; j < i; j++) {
   if (p[i].x == p[j].x) {
    (*n)++;
    break;
   }
  }
  if (j != i)
   continue;
  for (j = i + 1; j < 5; j++) {
   if (p[i].x == p[j].x)
    break;
  }
  if (j == 5)
   break;
 }
}
