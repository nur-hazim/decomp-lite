ullong* sub_1119(ullong* a, ullong N, ullong* b) {
 ullong i;
 ullong* diff = (ullong*)malloc(N * sizeof(ullong));
 if (!diff) {
  return 0;
 }
 for (i = 0; i < N; i++) {
  diff[i] = (a[i] - b[i] > 0) ? a[i] - b[i] : -(a[i] - b[i]);
 }
 return diff;
}
