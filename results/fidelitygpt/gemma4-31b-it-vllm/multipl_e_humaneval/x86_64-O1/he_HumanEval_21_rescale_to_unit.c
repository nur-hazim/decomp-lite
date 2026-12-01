double* normalize_data(double *data, ulong length)
{
  double *normalized_array;
  double min_val;
  double max_val;
  ulong i;

  normalized_array = NULL;
  if (length != 0) {
    min_val = data[0];
    max_val = data[0];
    if (length > 1) {
      for (i = 1; i < length; i++) {
        double current = data[i];
        if (min_val > current) {
          min_val = current;
        }
        if (max_val < current) {
          max_val = current;
        }
      }
    }
    normalized_array = malloc(length * sizeof(double));
    if (normalized_array == NULL) {
      return NULL;
    }
    else {
      for (i = 0; i < length; i++) {
        double value = 0.0;
        if (max_val - min_val != 0.0) {
          value = (data[i] - min_val) / (max_val - min_val);
        }
        normalized_array[i] = value; //fixed
      }
    }
  }
  return normalized_array; //fixed
}
