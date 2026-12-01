
struct Assistant *sub_10f9(struct Assistant *a, int32 *arr, int32 len) {
  int32 i;
  int32 min;
  int32 max;
  int32 min_i;
  int32 max_i;
  int32 min_flag;
  int32 max_flag;
  min = 0;
  max = 0;
  min_i = 0;
  max_i = 0;
  min_flag = 0;
  max_flag = 0;
  for (i = 0; i < len; i++) {
    if (arr[i] < 0) {
      min_flag ^= 1;
      if (arr[i] < min || min_flag) {
        min = arr[i];
        min_i = i;
      }
    } else {
      max_flag ^= 1;
      if (arr[i] > max || max_flag) {
        max = arr[i];
        max_i = i;
      }
    }
  }
  a->min = min;
  a->min_i = min_i;
  a->max = max;
  a->max_i = max_i;
  return a;
}
