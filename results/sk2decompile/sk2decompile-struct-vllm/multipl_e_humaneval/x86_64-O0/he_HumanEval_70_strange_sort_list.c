Waveform _sort_waveform(long *data, unsigned long length) {
  Waveform waveform;
  long *sorted_data;
  unsigned long i, min_index, j, left_index, right_index;
  long temp;
  if (length == 0) {
    waveform.length = 0;
    waveform.data = NULL;
    return waveform;
  }
  sorted_data = (long *)malloc(length * sizeof(long));
  if (sorted_data == NULL) {
    waveform.length = 0;
    waveform.data = NULL;
    return waveform;
  }
  memcpy(sorted_data, data, length * sizeof(long));
  for (i = 0; i < length - 1; i++) {
    min_index = i;
    j = i;
    while (++j < length) {
      if (sorted_data[j] < sorted_data[min_index]) {
        min_index = j;
      }
    }
    temp = sorted_data[min_index];
    sorted_data[min_index] = sorted_data[i];
    sorted_data[i] = temp;
  }
  waveform.data = (long *)malloc(length * sizeof(long));
  if (waveform.data == NULL) {
    free(sorted_data);
    waveform.length = 0;
    waveform.data = NULL;
    return waveform;
  }
  left_index = 0;
  right_index = length - 1;
  for (i = 0; i < length; i++) {
    if (i % 2 == 0) {
      waveform.data[i] = sorted_data[left_index];
      left_index++;
    } else {
      waveform.data[i] = sorted_data[right_index];
      right_index--;
    }
  }
  free(sorted_data);
  waveform.length = length;
  return waveform;
}
