void calculate_dot_product(double *vec_a, int *idx_a, int *range_a, double *vec_b, int *idx_b, int *range_b,
                           int start_a, int start_b, double *result, int *found)
{
  int i;
  int j;
  int end_a;
  int end_b;
  double sum;

  int current_start_a = range_a[start_a]; //fixed I1
  end_a = range_a[start_a + 1]; //fixed I1
  current_start_b = range_b[start_b] - 1; //fixed I1 (Note: logic suggests range_b[start_b] is an upper bound)
  end_b = range_b[start_b + 1] - 1; //fixed I1

  if (current_start_a < end_a) {
    i = current_start_a - 1;
    j = current_start_b;
    sum = 0.0;
    do {
      if (end_b <= j) break; //fixed I1
      if (idx_a[i] == idx_b[j]) { //fixed I1
        sum = sum + vec_a[i] * vec_b[j]; //fixed I1
        i = i + 1;
        j = j + 1;
        *found = 1;
      }
      else if (idx_a[i] < idx_b[j]) { //fixed I1
        i = i + 1;
      }
      else {
        j = j + 1;
      }
    } while (i < end_a - 1);
  }
  else {
    sum = 0.0;
  }
  *result = sum;
} //fixed I5
