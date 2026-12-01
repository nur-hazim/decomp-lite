Waveform _wf_sort(long *data, unsigned long length) {
  Waveform wf;
  long *sorted;
  unsigned long i, j, k;
  long tmp;
  wf.length = length;
  wf.data = NULL;
  if (length == 0) {
    return wf;
  }
  sorted = (long *)malloc(length * sizeof(long));
  if (sorted == NULL) {
    wf.length = 0;
    wf.data = NULL;
    return wf;
  }
  memcpy(sorted, data, length * sizeof(long));
  for (i = 0; i < length - 1; i++) {
    k = i;
    for (j = i + 1; j < length; j++) {
      if (sorted[j] < sorted[k]) {
        k = j;
      }
    }
    tmp = sorted[k];
    sorted[k] = sorted[i];
    sorted[i] = tmp;
  }
  wf.data = (long *)malloc(length * sizeof(long));
  if (wf.data == NULL) {
    free(sorted);
    wf.length = 0;
    wf.data = NULL;
    return wf;
  }
  i = 0;
  j = length - 1;
  for (k = 0; k < length; k++) {
    if (k % 2 == 0) {
      wf.data[k] = sorted[i];
      i++;
    } else {
      wf.data[k] = sorted[j];
      j--;
    }
  }
  free(sorted);
  return wf;
}
