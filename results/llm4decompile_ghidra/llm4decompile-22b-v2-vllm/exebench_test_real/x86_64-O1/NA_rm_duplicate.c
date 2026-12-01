size_t
remove_duplicates(uint32_t *a, size_t n)
{
 size_t i, j, k;

 for (i = 1; i < n - 1; i++) {
  for (j = 0; j < i; j++) {
   if (a[i] == a[j])
    break;
  }

  if (j == i)
   continue;

  for (k = i; k < n - 1; k++)
   a[k] = a[k + 1];

  n--;
  i--;
 }

 return i;
}
