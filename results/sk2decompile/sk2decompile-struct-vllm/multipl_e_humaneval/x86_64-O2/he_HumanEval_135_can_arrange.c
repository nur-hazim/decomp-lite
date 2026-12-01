static int32 _get_prev_index(int32 *array, int32 len) {
  int32 i, prev;
  if (len < 2) {
    return -1;
  }
  prev = array[len - 1];
  for (i = len - 2; i >= 0; i--) {
    if (array[i] > prev) {
      return i;
    }
    prev = array[i];
  }
  return -1;
}
