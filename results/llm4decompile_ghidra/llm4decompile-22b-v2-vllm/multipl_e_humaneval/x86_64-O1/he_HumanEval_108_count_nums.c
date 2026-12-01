size_t
count_distinct_integers(const int32_t *a, size_t n)
{
 size_t i, count = 0;

 for (i = 0; i < n; i++) {
  if (a[i] > 0) {
   count++;
  } else if (a[i] < 0) {
   size_t num = (size_t) -a[i];
   size_t sum = 0;

   while (num > 0) {
    sum += num % 10;
    num /= 10;
   }

   num = (size_t) -a[i];
   while (num > 9 && num % 10 == 9) {
    num /= 10;
   }
   num *= 2;

   if (sum > num) {
    count++;
   }
  }
 }

 return count;
}
