ull sub_10f9(double *arr, ull size) {
 ull i;
 ull sum = 0;
 for (i = 0; i != size; i++) {
  if (arr[i] >= 0 && arr[i] == (ull)arr[i] && (ull)arr[i] % 2 != 0) {
   sum += (ull)arr[i] * (ull)arr[i];
  }
 }
 return sum;
}
