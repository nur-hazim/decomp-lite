 bool sub_10f9(int32 *a0, int32 a1) {
  int32 i;
  int32 l;
  int32 count;
  if (a1 == 0) {
    return true;
  }
  l = a1;
  count = 0;
  for (i = 0; i < l; i++) {
    if (a0[i] > a0[i + 1 % l]) {
      count++;
    }
  }
  return count <= 1;
}
