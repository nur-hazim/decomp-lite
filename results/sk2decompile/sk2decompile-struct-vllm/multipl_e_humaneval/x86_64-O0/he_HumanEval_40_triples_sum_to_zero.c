char _check_sum_zero(long *array, unsigned long size) {
  long *copy;
  unsigned long i, j, k, l, m;
  char result;
  long sum;
  if (size < 3) {
    result = 0;
    return result;
  }
  copy = (long *)malloc(size * sizeof(long));
  if (copy == NULL) {
    result = 0;
    return result;
  }
  memcpy(copy, array, size * sizeof(long));
  for (i = 0; i < size - 1; i++) {
    j = i;
    k = i;
    while (++k < size) {
      if (copy[k] < copy[j]) {
        j = k;
      }
    }
    sum = copy[j];
    copy[j] = copy[i];
    copy[i] = sum;
  }
  result = 0;
  for (l = 0; l < size - 2; l++) {
    m = l + 1;
    k = size - 1;
    while (m < k) {
      sum = copy[l] + copy[m] + copy[k];
      if (sum == 0) {
        result = 1;
        break;
      } else if (sum < 0) {
        m++;
      } else {
        k--;
      }
    }
    if (result != 0) {
      break;
    }
  }
  free(copy);
  return result;
}
