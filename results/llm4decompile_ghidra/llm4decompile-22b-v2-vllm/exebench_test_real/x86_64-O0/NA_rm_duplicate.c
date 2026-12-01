uint32_t
remove_duplicates(uint32_t *a, uint32_t n)
{
 uint32_t i, j, k;

 for (i = 1; i < n; i++) {
  for (j = 0; j < i; j++) {
   if (a[i] == a[j])
    break;
  }
  if (j == i)
   continue;
  a[i] = a[--n];
 }
 return i;
}
