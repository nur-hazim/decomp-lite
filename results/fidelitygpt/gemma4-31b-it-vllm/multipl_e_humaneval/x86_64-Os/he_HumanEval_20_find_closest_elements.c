double find_min_difference(double *array, long length)

{
  double min_diff;
  double val1;
  double val2;
  long i;
  long j;
  double current_diff;
  double result_val;

  i = 0;
  result_val = 0.0;
  min_diff = DAT_00102000; 
  while (i != length) {
    i = i + 1;
    for (j = i; j != length; j = j + 1) {
      val1 = array[i - 1]; 
      val2 = array[j]; 
      current_diff = val1 - val2;
      if (((min_diff < 0.0) || (current_diff < min_diff)) && (val2 <= val1)) {
        min_diff = current_diff;
        result_val = val2;
      }
    }
  }
  return result_val; //fixed
}
