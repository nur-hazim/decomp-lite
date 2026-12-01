void get_max_min(int num, int *max, int *min)
{
 *max = -1;
 *min = 10;
 while (num) {
  if (num % 10 > *max)
   *max = num % 10;
  if (num % 10 < *min)
   *min = num % 10;
  num /= 10;
 }
}
