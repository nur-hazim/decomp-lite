double* FUN_00101120(double *data, ulong count)
{
  double min_val;
  double max_val;
  double current_val;
  double range;
  double *result;
  size_t alloc_size;
  ulong i;

  if (count != 0) {
    max_val = *data;
    min_val = max_val;
    if (count == 1) {
      alloc_size = 8;
    }
    else {
      alloc_size = count * 8;
      for (i = 1; i < count; i++) {
        current_val = data[i];
        if (current_val > max_val) {
          max_val = current_val;
        }
        if (current_val < min_val) {
          min_val = current_val;
        }
      }
    }
    range = max_val - min_val;
    result = (double *)calloc(count, sizeof(double)); //fixed
    if (result != NULL) { //fixed
      if (range != 0.0) {
        for (i = 0; i < count; i++) {
          result[i] = (data[i] - min_val) / range; //fixed
        }
        return result; //fixed
      }
    }
  }
  return NULL; //fixed
}
