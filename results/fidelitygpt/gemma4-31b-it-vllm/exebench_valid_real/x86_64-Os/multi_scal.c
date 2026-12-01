void calculate_dot_product(double *array1, int *indices1, int *range1, double *array2, int *indices2, int *range2,
                           int start_idx1, int start_idx2, double *result, int *found)
{
  double sum = 0.0;
  int i = range1[start_idx1] - 1;
  int j = range2[start_idx2] - 1;

  while (i < range1[start_idx1 + 1] - 1 && j < range2[start_idx2 + 1] - 1) {
    int val1 = indices1[i];
    int val2 = indices2[j];

    if (val1 == val2) {
      sum += array1[i] * array2[j];
      i++;
      j++;
      *found = 1;
    }
    else if (val1 < val2) {
      i++;
    }
    else {
      j++;
    }
  }
  *result = sum;
} //fixed
