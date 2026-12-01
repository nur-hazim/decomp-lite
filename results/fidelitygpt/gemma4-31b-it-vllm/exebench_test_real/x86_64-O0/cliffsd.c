void calculate_relative_rank_sum(double *array1, int *size1, double *array2, int *size2, double *result)
{
  int i;
  int j;
  int rank_diff;
  
  *result = 0.0;
  for (i = 0; i < *size2; i++) {
    rank_diff = 0;
    for (j = 0; j < *size1; j++) {
      if (array2[i] <= array1[j]) {
        if (array2[i] < array1[j]) {
          rank_diff = rank_diff + 1;
        }
      }
      else {
        rank_diff = rank_diff - 1;
      }
    }
    *result = *result + (double)rank_diff / (double)*size2;
  }
  *result = *result / (double)*size1;
} //fixed
