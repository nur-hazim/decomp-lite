size_t
sum_size(size_t *sizes, size_t n)
{
 size_t sum = 0;
 size_t prod = 1;
 size_t i;

 for (i = 0; i < n; i++) {
  sum += sizes[i];
  prod *= sizes[i];
 }
 return sum;
}
