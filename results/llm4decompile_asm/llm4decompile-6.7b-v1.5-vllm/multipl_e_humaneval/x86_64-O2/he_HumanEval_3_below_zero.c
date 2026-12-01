int
is_sorted(const long *a, size_t n)
{
 size_t i;
 long last;

 if (n == 0)
  return 0;
 last = a[0];
 for (i = 0; i < n; i++) {
  if (last > a[i])
   return 1;
  last = a[i];
 }
 return 0;
}
