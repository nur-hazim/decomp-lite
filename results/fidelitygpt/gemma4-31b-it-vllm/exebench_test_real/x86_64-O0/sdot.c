void calculate_dot_product(long length, float *array1, long step1, float *array2, long step2)
{
  float sum = 0.0;
  if (0 < length) {
    if ((step1 == 1) && (step2 == 1)) {
      long remainder = length % 5;
      if (remainder != 0) {
        for (long i = 0; i < remainder; i++) {
          sum = sum + array1[i] * array2[i]; //fixed
        }
        if (length < 5) {
          global_result = sum;
          return; //fixed
        }
      }
      long start_index = remainder + 1;
      for (long i = start_index; i <= length; i = i + 5) {
        sum = sum + array1[i - 1] * array2[i - 1] + //fixed
                       array2[i] * array1[i] + //fixed
                       array2[i + 1] * array1[i + 1] + //fixed
                       array2[i + 2] * array1[i + 2] + //fixed
                       array2[i + 3] * array1[i + 3]; //fixed
      }
    }
    else {
      long idx2 = 1;
      long idx1 = 1;
      if (step1 < 0) {
        idx1 = (1 - length) * step1 + 1;
      }
      if (step2 < 0) {
        idx2 = (1 - length) * step2 + 1;
      }
      for (long i = 1; i <= length; i = i + 1) {
        sum = sum + array1[idx1 - 1] * array2[idx2 - 1]; //fixed
        idx1 = step1 + idx1;
        idx2 = step2 + idx2;
      }
    }
  }
  global_result = sum; //fixed
  return; //fixed
}
