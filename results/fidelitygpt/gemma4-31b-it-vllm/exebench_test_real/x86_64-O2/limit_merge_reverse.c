void merge_sorted_arrays(int *src, int *dest, int left, int right, int end, int size)
{
  int i;
  int j;
  int k;

  k = size - 1;
  i = left;
  j = right;

  if ((right < left || end <= right) || (size < 1)) {
    if (size == 0) {
      return;
    }
  }
  else {
    do {
      if (src[i] < src[j]) {
        dest[k] = src[j];
        j = j - 1;
      }
      else {
        dest[k] = src[i];
        i = i - 1;
      }
      k = k - 1;
    } while (left <= i && right < j && 0 < k); //fixed

    if (k < 0) {
      return;
    }

    if (right < i) {
      while (j > right) {
        dest[k] = src[j];
        j = j - 1;
        k = k - 1;
      }
      return;
    }
  }

  if (left <= i) {
    while (i >= left) {
      dest[k] = src[i];
      i = i - 1;
      k = k - 1;
    }
  }
} //fixed
