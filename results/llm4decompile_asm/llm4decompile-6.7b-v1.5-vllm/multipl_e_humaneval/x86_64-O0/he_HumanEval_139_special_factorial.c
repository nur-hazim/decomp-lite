int sub_10f9(int32 i) {
  int32 j;
  int32 k;
  int32 l;
  j = 1;
  k = 1;
  l = 1;
  while (l <= i) {
    k = k * l;
    j = j * k;
    l = l + 1;
  }
  return j;
}
