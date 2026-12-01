void get_max_min(int n, int *max, int *min)
{
 int temp;
 *max = -1;
 *min = 10;
 while (n != 0) {
  temp = n % 10;
  if (temp > *max)
   *max = temp;
  if (temp < *min)
   *min = temp;
  n /= 10;
 }
}
