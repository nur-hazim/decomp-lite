void merge_sorted_arrays(int *src, int *dest, int left, int right, int start, int end)
{
  int i;
  int j;
  int k;

  i = left;
  j = start;
  k = end;

  while (i <= right && j <= start && k >= 0) { //fixed I3
    if (src[i] < src[j]) { //fixed I1
      dest[k] = src[j]; //fixed I1
      j = j - 1;
    }
    else {
      dest[k] = src[i]; //fixed I1
      i = i - 1;
    }
    k = k - 1;
  } //fixed I3

  if (k >= 0) {
    if (i < j) {
      while (j > start && k >= 0) { //fixed I3
        dest[k] = src[j]; //fixed I1
        j = j - 1;
        k = k - 1;
      } //fixed I5
    }
    else {
      while (i >= left && k >= 0) { //fixed I3
        dest[k] = src[i]; //fixed I1
        i = i - 1;
        k = k - 1;
      } //fixed I5
    }
  }
} //fixed
