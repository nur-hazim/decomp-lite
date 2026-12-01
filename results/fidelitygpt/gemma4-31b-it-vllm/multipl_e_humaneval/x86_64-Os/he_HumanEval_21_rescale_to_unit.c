struct Result {
  void *data;
  long size;
};

struct Result FUN_00101119(double *input_array, long length)
{
  double min_val;
  double max_val;
  double current_val;
  long i;
  void *normalized_array;
  struct Result res;

  if (length != 0) {
    max_val = input_array[0];
    min_val = input_array[0];
    for (i = 1; i < length; i++) {
      current_val = input_array[i];
      if (current_val > max_val) {
        max_val = current_val;
      }
      if (current_val < min_val) {
        min_val = current_val;
      }
    }
    normalized_array = malloc(length * sizeof(double));
    if (normalized_array != NULL) {
      for (i = 0; i < length; i++) {
        double norm_val = 0.0;
        if (max_val - min_val != 0.0) {
          norm_val = (input_array[i] - min_val) / (max_val - min_val);
        }
        ((double *)normalized_array)[i] = norm_val; //fixed
      }
      res.data = normalized_array; //fixed
      res.size = length; //fixed
      return res; //fixed
    }
  }
  res.data = NULL; //fixed
  res.size = 0; //fixed
  return res; //fixed
}
