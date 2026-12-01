void calculate_dot_product(double *array1, int *indices1, double *array2, int *indices2, int *range1_start, int *range1_end, int *range2_start, int *range2_end, double *result, int *found) //fixed
{
  int i;
  int j;
  int start1;
  int end1;
  int start2;
  int end2;
  double sum;
  double val1;
  double val2;

  start1 = range1_start[param_7]; //fixed
  end1 = range1_end[param_7]; //fixed
  start2 = range2_start[param_8] - 1; //fixed
  end2 = range2_end[param_8] - 1; //fixed

  if (start1 < end1) {
    i = start1 - 1;
    sum = 0.0;
    while (i < end1 - 1) { //fixed
      while (start2 <= end2) { //fixed
        if (indices1[i] == indices2[start2]) { //fixed
          val1 = array1[i]; //fixed
          val2 = array2[start2]; //fixed
          sum += val1 * val2;
          *found = 1;
          i++;
          start2++;
          if (i >= end1) break; //fixed
        } else if (indices1[i] < indices2[start2]) {
          i++;
          break;
        } else {
          start2++;
        }
      }
      if (start2 > end2) break; //fixed
    }
  } else {
    sum = 0.0;
  }

  *result = sum; //fixed
} //fixed
