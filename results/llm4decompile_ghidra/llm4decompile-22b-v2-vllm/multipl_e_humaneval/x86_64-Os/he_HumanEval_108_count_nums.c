size_t
count_digits(const uint32_t *a, size_t n)
{
 size_t count = 0;
 size_t i;

 for (i = 0; i < n; i++) {
  if (a[i] > 0) {
   count++;
  } else if (a[i] < 0) {
   uint32_t x = -a[i];
   uint32_t sum = 0;
   uint32_t y = x;

   while (x > 0) {
    sum += x % 10;
    x /= 10;
   }

   while (y >= 10) {
    y /= 10;
   }

   if (sum > 2 * y) {
    count++;
   }
  }
 }

 return count;
}
