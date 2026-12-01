double_array_t _double_array_to_string_array(double *array,
                                             unsigned long length) {
  double_array_t result;
  unsigned long i;
  result.length = length;
  if (length > 0) {
    result.array = (char **)malloc(length * sizeof(char *));
    if (result.array != NULL) {
      for (i = 0; i < length; i++) {
        if (array[i] >= 1.0) {
          result.array[i] = "1";
        } else if (array[i] > 0.9) {
          result.array[i] = "0.9";
        } else if (array[i] > 0.8) {
          result.array[i] = "0.8";
        } else if (array[i] > 0.7) {
          result.array[i] = "0.7";
        } else if (array[i] > 0.6) {
          result.array[i] = "0.6";
        } else if (array[i] > 0.5) {
          result.array[i] = "0.5";
        } else if (array[i] > 0.4) {
          result.array[i] = "0.4";
        } else if (array[i] > 0.3) {
          result.array[i] = "0.3";
        } else if (array[i] > 0.2) {
          result.array[i] = "0.2";
        } else if (array[i] > 0.1) {
          result.array[i] = "0.1";
        } else {
          result.array[i] = "0.0";
        }
      }
    }
  } else {
    result.array = NULL;
  }
  return result;
}
