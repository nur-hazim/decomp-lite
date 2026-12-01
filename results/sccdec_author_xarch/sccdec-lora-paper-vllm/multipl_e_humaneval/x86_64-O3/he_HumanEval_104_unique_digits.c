ull *sub_1160(ull *arr, ull arr_size) {
 ull i, j, k, l, m, n, o, p, q, r, s, t;
 ull *new_arr, *new_arr2;
 ull *ret_arr = NULL;
 ull ret_arr_size = 0;

 if (arr_size == 0) {
  return ret_arr;
 }

 new_arr = (ull *)malloc(arr_size * sizeof(ull));
 if (new_arr == NULL) {
  return ret_arr;
 }

 for (i = 0, j = 0; i < arr_size; i++) {
  if (arr[i] == 0) {
   continue;
  }
  if (arr[i] < 0) {
   continue;
  }
  if (arr[i] % 2 == 0) {
   continue;
  }
  new_arr[j] = arr[i];
  j++;
 }
 ret_arr_size = j;
 if (ret_arr_size < 2) {
  free(new_arr);
  return ret_arr;
 }

 for (i = 1; i < ret_arr_size; i++) {
  for (j = i; j > 0 && new_arr[j - 1] > new_arr[j]; j--) {
   t = new_arr[j];
   new_arr[j] = new_arr[j - 1];
   new_arr[j - 1] = t;
  }
 }

 ret_arr = (ull *)malloc(ret_arr_size * sizeof(ull));
 if (ret_arr == NULL) {
  free(new_arr);
  return ret_arr;
 }
 __memcpy_chk(ret_arr, new_arr, ret_arr_size * sizeof(ull), ret_arr_size * sizeof(ull));
 free(new_arr);
 return ret_arr;
}
