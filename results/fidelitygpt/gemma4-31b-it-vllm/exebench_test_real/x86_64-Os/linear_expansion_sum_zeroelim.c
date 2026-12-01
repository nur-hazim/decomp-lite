int merge_sorted_arrays(int size1, double *arr1, int size2, double *arr2, double *result)
{
  int i;
  int idx1;
  int idx2;
  double current_val;
  double next_val1;
  double next_val2;
  double diff;
  double sum;
  double temp_sum;

  double val1 = arr1[0];
  double val2 = arr2[0];

  if (val1 < val2) {
    current_val = val1;
    next_val1 = arr1[1];
    idx1 = 1;
    idx2 = 0;
  }
  else {
    current_val = val2;
    next_val2 = arr2[1];
    idx1 = 0;
    idx2 = 1;
  }

  if ((idx1 < size1) && (size2 <= idx2 || next_val1 < next_val2)) {
    diff = current_val;
    sum = current_val;
    idx1 = idx1 + 1;
    next_val1 = (idx1 < size1) ? arr1[idx1] : 0.0;
  }
  else {
    diff = current_val;
    sum = current_val;
    idx2 = idx2 + 1;
    next_val2 = (idx2 < size2) ? arr2[idx2] : 0.0;
  }

  i = 0;
  for (int count = 2; count < size1 + size2; count = count + 1) {
    if ((idx1 < size1) && (size2 <= idx2 || next_val1 < next_val2)) {
      temp_sum = current_val + next_val1;
      diff = temp_sum - next_val1;
      idx1 = idx1 + 1;
      next_val1 = (idx1 < size1) ? arr1[idx1] : 0.0;
    }
    else {
      temp_sum = current_val + next_val2;
      diff = temp_sum - next_val2;
      idx2 = idx2 + 1;
      next_val2 = (idx2 < size2) ? arr2[idx2] : 0.0;
    }
    
    double delta = current_val - diff;
    sum = sum + temp_sum;
    current_val = temp_sum; // Simplified semantic logic //fixed

    if (delta != 0.0) {
      result[i] = delta; //fixed
      i = i + 1;
    }
    sum = sum; 
  }

  if (current_val != 0.0) {
    result[i] = current_val; //fixed
    i = i + 1;
  }

  if ((sum != 0.0) || (i == 0)) {
    result[i] = sum; //fixed
    i = i + 1;
  }

  return i;
}
