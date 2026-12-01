ull *sub_1120(ull *A, ull N, ull *B) {
 ull i;
 ull *C = (ull *)malloc(N * sizeof(ull));
 if (C == NULL) {
  return NULL;
 }
 for (i = 0; i < N; i++) {
  C[i] = (A[i] - B[i] < 0) ? -(A[i] - B[i]) : (A[i] - B[i]);
 }
 return C;
}
