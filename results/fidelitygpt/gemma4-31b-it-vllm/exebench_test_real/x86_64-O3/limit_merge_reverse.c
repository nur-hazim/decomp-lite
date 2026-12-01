void merge_sorted_arrays(int *src, int *dest, int left, int mid, int right)
{
  int i;
  int j;
  int k;

  i = left;
  j = mid + 1;
  k = right;

  if (left >= mid + 1 || mid + 1 > right || right < 0) {
    return;
  }

  while (left <= mid && mid + 1 <= right) {
    if (src[i] <= src[j]) {
      dest[k--] = src[i++];
    } else {
      dest[k--] = src[j++];
    }
    if (k < 0) break;
  }

  while (mid + 1 <= right) {
    dest[k--] = src[j++];
    if (k < 0) break;
  }

  while (left <= mid) {
    dest[k--] = src[i++];
    if (k < 0) break;
  }
} //fixed
