long FUN_0010118f(long param_1, size_t count, undefined8 param_3, undefined8 param_4)
{
  size_t total_size;
  long current_val;
  long *sorted_array;
  ulong i;
  ulong j;
  long max_freq_val;
  struct {
    long val;
    long extra;
  } result;

  if ((param_1 != 0) && (count != 0)) {
    total_size = count * 8;
    sorted_array = malloc(total_size);
    if (sorted_array != (void *)0x0) {
      __memcpy_chk(sorted_array, param_1, total_size, total_size);
      max_freq_val = -1;
      qsort(sorted_array, count, 8, FUN_00101179);
      i = 0;
      do {
        current_val = sorted_array[i]; //fixed
        for (j = i; (j < count && (sorted_array[j] == current_val)); //fixed
             j = j + 1) {
        }
        if (((current_val <= (long)(j - i)) && (0 < current_val)) && (max_freq_val < current_val)) {
          max_freq_val = current_val;
        }
        i = j;
      } while (j < count);
      free(sorted_array);
      goto LAB_0010123b;
    }
  }
  max_freq_val = -1;
LAB_0010123b:
  result.extra = param_4; //fixed
  result.val = max_freq_val; //fixed
  return result; //fixed
}
