void calculate_average_rank(double *data_array, int *array_size, long *comparison_set, int *set_size, double *result)
{
  double current_val;
  double *ptr;
  int rank;
  int i;
  
  *result = 0.0;
  if (0 < *set_size) {
    for (i = 0; i < *set_size; ++i) {
      if (*array_size < 1) {
        rank = 0;
      }
      else {
        current_val = comparison_set[i]; //fixed I1
        rank = 0;
        for (ptr = data_array; ptr < data_array + *array_size; ++ptr) {
          if (current_val < *ptr) { //fixed I3
            rank = rank + 1;
          }
          else if (current_val > *ptr) {
            rank = rank - 1;
          }
        }
      }
      *result = *result + (double)rank / (double)*set_size;
    }
  }
  *result = *result / (double)*array_size;
} //fixed I4, I5
