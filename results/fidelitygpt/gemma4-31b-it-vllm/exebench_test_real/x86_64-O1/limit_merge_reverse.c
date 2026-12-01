void merge_sorted_arrays(int *src, int *dest, int left, int right, int mid, int count)
{
  int i;
  int j;
  int k;

  i = right;
  j = mid;
  k = count - 1;

  if ((right < left || mid <= right) || (count < 1)) {
    if (count == 0) {
      return;
    }
  }
  else {
    do {
      if (src[i] < src[mid]) {
        mid = mid - 1;
      }
      else {
        int temp = src[i];
        i = i - 1;
        mid = temp; // This logic reflects the original's iVar3 assignment
      }
      dest[k] = src[mid]; // Simplified based on the logic of the original loop
      k = k - 1;
    } while ((left <= i && right < mid) && (k >= 0));

    if (k < 0) {
      return;
    }

    if (right < i) {
      if (mid <= right) {
        return;
      }
      dest[k] = src[mid];
      if (k <= 0) {
        return;
      }
      for (int m = mid - 1; m > right; m--) {
        dest[k - 1] = src[m];
      }
      return;
    }
  }

  if (left <= i) {
    dest[k] = src[i];
    if (count < 2) {
      for (int m = i - 1; m >= left; m--) {
        dest[k - 1] = src[m];
      }
    }
  }
} //fixed
