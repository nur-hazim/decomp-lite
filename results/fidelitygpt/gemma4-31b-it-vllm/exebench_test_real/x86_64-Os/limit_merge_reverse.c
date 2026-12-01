void merge_sorted_arrays(int *src, int *dst, int left, int right, int end, int count)
{
  int i = right;
  int j = end;
  int k = count;

  while (left <= i && i < j && k > 0) {
    int val_i = src[i]; //fixed I1
    int val_j = src[j]; //fixed I1
    if (val_i < val_j) {
      j--;
    }
    else {
      i--;
      val_j = val_i;
    }
    dst[k - 1] = val_j; //fixed I1
    k--;
  }

  if (k > 0) {
    if (right < i) {
      while (j > right && k > 0) {
        dst[k - 1] = src[j]; //fixed I1
        j--;
        k--;
      }
    }
    else {
      while (i >= left && k > 0) {
        dst[k - 1] = src[i]; //fixed I1
        i--;
        k--;
      }
    }
  }
} //fixed I3, I4, I5, I6
