ull sub_118f(ull *arr, ull arr_size) {
 ull i, j, max = -1;
 ull *arr_copy;

 if (arr == NULL || arr_size == 0)
  return -1;

 arr_copy = (ull *)malloc(arr_size * sizeof(ull));
 if (arr_copy == NULL)
  return -1;

 __memcpy_chk(arr_copy, arr, arr_size * sizeof(ull), arr_size * sizeof(ull));
 qsort(arr_copy, arr_size, sizeof(ull), &sub_118f_cmp);

 for (i = 0; i < arr_size; i = j) {
  for (j = i; j < arr_size && arr_copy[i] == arr_copy[j]; j++);
  if (j - i >= arr_copy[i] && arr_copy[i] > 0)
   max = arr_copy[i] > max ? arr_copy[i] : max;
 }

 free(arr_copy);
 return max;
}
