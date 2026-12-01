struct Result {
  void *data;
  ulong size;
};

struct Result FUN_00101119(double *input_array, ulong length)
{
  void *normalized_data;
  double min_val;
  double max_val;
  ulong i;
  
  if (length == 0) {
    normalized_data = NULL;
  }
  else {
    min_val = input_array[0];
    max_val = input_array[0];
    for (i = 1; i < length; i++) {
      if (input_array[i] < min_val) {
        min_val = input_array[i];
      }
      if (max_val < input_array[i]) {
        max_val = input_array[i];
      }
    }
    normalized_data = malloc(length * sizeof(double));
    if (normalized_data == NULL) {
      length = 0;
    }
    else {
      double *out_ptr = (double *)normalized_data;
      for (i = 0; i < length; i++) {
        if (max_val - min_val == 0.0) {
          out_ptr[i] = 0.0; //fixed
        }
        else {
          out_ptr[i] = (input_array[i] - min_val) / (max_val - min_val); //fixed
        }
      }
    }
  }
  
  struct Result res;
  res.data = normalized_data; //fixed
  res.size = length; //fixed
  return res; //fixed
}
