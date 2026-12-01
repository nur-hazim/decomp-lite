
int
set_min_max_humans(struct human_t *humans, long min_max, long n)
{
 long i;
 for (i = 0; i < n; i++) {
  if (humans[i].score < min_max)
   humans[i].score = min_max;
 }
 return 0;
}
