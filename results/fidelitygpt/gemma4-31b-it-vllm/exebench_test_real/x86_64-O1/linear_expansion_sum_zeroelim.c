int merge_sorted_arrays(int size1, double *arr1, int size2, double *arr2, double *result)
{
  int i = 0;
  int j = 0;
  int k = 0;
  double val1;
  double val2;
  double current_sum;
  double diff;
  double prev_sum;

  val1 = arr1[0];
  val2 = arr2[0];

  if (val1 < val2) {
    prev_sum = arr1[1];
    val2 = val2;
    i = 1;
    j = 0;
  }
  else {
    prev_sum = arr2[1];
    val1 = val2;
    val2 = val1;
    i = 0;
    j = 1;
  }

  if ((i < size1) && (j >= size2 || (arr1[i] < arr2[j]))) {
    current_sum = arr1[i] + val1;
    diff = current_sum - arr1[i];
    i = i + 1;
    val1 = (i < size1) ? arr1[i] : 0.0;
  }
  else {
    current_sum = arr2[j] + val1;
    diff = current_sum - arr2[j];
    j = j + 1;
    val2 = (j < size2) ? arr2[j] : 0.0;
  }

  val1 = val1 - diff;
  prev_sum = current_sum;

  if (size1 + size2 < 3) {
    if (val1 != 0.0) {
      result[k++] = val1;
    }
  }
  else {
    int count = 2;
    do {
      if ((i < size1) && (j >= size2 || (arr1[i] < arr2[j]))) {
        current_sum = val1 + arr1[i];
        diff = current_sum - arr1[i];
        i = i + 1;
        val1 = (i < size1) ? arr1[i] : 0.0;
      }
      else {
        current_sum = val1 + arr2[j];
        diff = current_sum - arr2[j];
        j = j + 1;
        val2 = (j < size2) ? arr2[j] : 0.0;
      }
      
      double delta = val1 - diff;
      double temp_sum = current_sum + prev_sum;
      val1 = current_sum - prev_sum; // Simplified semantic logic
      
      if (delta != 0.0) {
        result[k++] = delta;
      }
      count = count + 1;
      prev_sum = temp_sum;
    } while (count != size1 + size2);
    
    if (val1 != 0.0) {
      result[k++] = val1;
    }
  }

  if (prev_sum != 0.0 || k == 0) {
    result[k++] = prev_sum;
  }
  
  return k;
} //fixed
