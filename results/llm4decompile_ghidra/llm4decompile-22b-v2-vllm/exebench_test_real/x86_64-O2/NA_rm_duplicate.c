size_t
uniq(uint32_t *a, size_t n)
{
 size_t i, j;

 for (i = 1; i < n; ++i) {
  for (j = 0; j < i; ++j) {
   if (a[i] == a[j])
    break;
  }

  if (j == i)
   continue;

  a[i] = a[--n];
  --i;
 }

 return i;
}
