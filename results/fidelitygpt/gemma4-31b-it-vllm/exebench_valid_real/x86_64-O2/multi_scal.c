void calculate_dot_product(double *array_a, int *indices_a, double *array_b, int *indices_b, int *range_a, int *range_b, int start_idx_a, int start_idx_b, double *result, int *found) //fixed
{
  int current_a;
  double val_a;
  double val_b;
  int idx_a;
  int idx_b;
  int limit_a;
  int limit_b;
  double sum;
  
  current_a = range_a[start_idx_a]; //fixed
  limit_a = range_a[start_idx_a + 1]; //fixed
  limit_b = range_b[start_idx_b] - 1; //fixed

  if (current_a < limit_a) {
    current_a = current_a - 1;
    sum = 0.0;
    do {
      while (true) {
        if (range_b[start_idx_b + 1] - 1 <= limit_b) break; //fixed
        idx_b = indices_b[limit_b]; //fixed
        idx_a = indices_a[current_a]; //fixed
        if (idx_a != idx_b) break;
        val_a = array_a[current_a]; //fixed
        val_b = array_b[limit_b]; //fixed
        current_a = current_a + 1;
        limit_b = limit_b + 1;
        *found = 1;
        sum = sum + val_a * val_b;
        if (limit_a - 1 <= current_a) break;
      }
      if (idx_a < idx_b) {
        current_a = current_a + 1;
      }
      else {
        limit_b = limit_b + 1;
      }
    } while (current_a < limit_a - 1);
  }
  else {
    sum = 0.0;
  }
  *result = sum; //fixed
} //fixed
