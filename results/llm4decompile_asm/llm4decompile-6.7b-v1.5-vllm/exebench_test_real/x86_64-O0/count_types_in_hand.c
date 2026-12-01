void sub_116e(struct point *points, int *count)
{
 int i, j;

 *count = 0;
 for (i = 0; i < 5; i++) {
  for (j = 0; j < i; j++) {
   if (points[i].x == points[j].x)
    break;
  }
  if (i == j)
   (*count)++;
 }
}
