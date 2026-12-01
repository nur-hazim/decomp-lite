size_t
find_pivot(size_t *a, size_t n)
{
 size_t pivot = n - 1;

 while (pivot > 1 && a[pivot - 1] <= a[pivot])
  pivot--;

 return pivot;
}
