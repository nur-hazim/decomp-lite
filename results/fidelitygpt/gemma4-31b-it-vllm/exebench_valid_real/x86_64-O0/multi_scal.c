void calculate_inner_product(double *vec_a, int *idx_a, double *val_a, long param_4, long param_5, int *vec_b, int param_7, int param_8, double *result, int *found)
{
  double sum = 0.0;
  int i = vec_a[param_7] - 1; //fixed I1
  int j = vec_b[param_8] - 1; //fixed I1

  while (i < vec_a[param_7 + 1] - 1 && j < vec_b[param_8 + 1] - 1) { //fixed I1, I3
    if (idx_a[i] == vec_b[j]) { //fixed I1 (assuming param_5 is an index array)
      sum += val_a[i] * ((double *)param_4)[j]; //fixed I1
      i++;
      j++;
      *found = 1;
    }
    else if (idx_a[i] < vec_b[j]) { //fixed I1
      i++;
    }
    else {
      j++;
    }
  }
  *result = sum;
} //fixed I5
