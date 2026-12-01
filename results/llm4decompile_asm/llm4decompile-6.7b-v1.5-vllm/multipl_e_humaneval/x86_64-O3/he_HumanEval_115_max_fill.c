long
count_ones(struct bit_array *ba, size_t n, size_t w)
{
  long i, j, k, count;
  count = 0;
  for (i = 0; i < n; i++) {
    k = 0;
    for (j = 0; j < ba[i].size; j++) {
      if (ba[i].words[j] == 1) {
        k++;
      }
    }
    if (k > 0) {
      count += (k + w - 1) / w;
    }
  }
  return count;
}
