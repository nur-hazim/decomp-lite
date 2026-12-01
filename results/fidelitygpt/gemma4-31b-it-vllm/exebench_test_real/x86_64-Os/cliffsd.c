void calculate_mean_difference(double *array1, int *size1, double *array2, int *size2, double *result)
{
  double sum_diff = 0.0;
  int count1 = *size1;
  int count2 = *size2;
  int diff_score;

  for (int i = 0; i < *size2; i++) {
    diff_score = 0;
    for (int j = 0; j < count1; j++) {
      double val2 = array2[i]; //fixed
      double val1 = array1[j]; //fixed
      if (val2 <= val1) {
        if (val2 < val1) {
          diff_score = diff_score + 1;
        }
      }
      else {
        diff_score = diff_score - 1;
      }
    }
    sum_diff = sum_diff + (double)diff_score / (double)*size2;
  }
  *result = sum_diff / (double)count1; //fixed
}
