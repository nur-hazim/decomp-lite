struct Result find_sums(long *numbers, size_t len)
{
 struct Result res = {0, NULL};
 struct Sum *sums;
 long *results;
 size_t i;

 if (len == 0)
  return res;

 sums = malloc(len * sizeof(struct Sum));
 if (sums == NULL)
  return res;

 for (i = 0; i < len; i++) {
  long n = numbers[i];
  long sum = 0;
  int sign = 1;
  long tmp = n;

  if (n < 0) {
   sign = -1;
   n = -n;
  }

  while (n >= 10)
   n /= 10;

  n = tmp;
  if (n < 0)
   n = -n;

  while (n > 0) {
   sum += n % 10;
   n /= 10;
  }

  sums[i].index = i;
  sums[i].sum = sign * sum;
  sums[i].number = tmp;
  sums[i].sign = sign;
 }

 qsort(sums, len, sizeof(struct Sum), cmp_sums);

 results = malloc(len * sizeof(long));
 if (results == NULL) {
  free(sums);
  return res;
 }

 for (i = 0; i < len; i++)
  results[i] = sums[i].number;

 res.len = len;
 res.numbers = results;
 free(sums);

 return res;
}
