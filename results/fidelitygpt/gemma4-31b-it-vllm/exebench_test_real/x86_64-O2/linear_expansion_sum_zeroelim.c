int merge_sorted_arrays(int size1, double *arr1, int size2, double *arr2, double *result)
{
  int i = 0;
  int j = 0;
  int k = 0;
  double val1;
  double val2;
  double diff;
  double sum;
  double current_sum;

  val1 = arr1[0];
  val2 = arr2[0];

  if (val1 < val2) {
    sum = arr1[1];
    current_sum = val2;
  }
  else {
    current_sum = arr2[1];
    sum = val1;
    val1 = val2;
  }

  if ((i < size1) && (size2 <= j || sum < current_sum)) {
    i = i + 1;
    diff = sum + val1;
    val2 = diff - sum;
    sum = arr1[i];
  }
  else {
    j = j + 1;
    diff = current_sum + val1;
    val2 = diff - current_sum;
    current_sum = arr2[j];
  }
  val1 = val1 - val2;

  if (size1 + size2 < 3) {
    if (val1 == 0.0) {
      return 1;
    }
    result[0] = val1;
    result[1] = diff;
    return 2;
  }
  else {
    do {
      if ((i < size1) && (size2 <= j || sum < current_sum)) {
        i = i + 1;
        diff = val1 + sum;
        val2 = diff - sum;
        sum = arr1[i];
      }
      else {
        j = j + 1;
        diff = val1 + current_sum;
        val2 = diff - current_sum;
        current_sum = arr2[j];
      }
      double delta = val1 - val2;
      double next_sum = diff + current_sum;
      val1 = diff - current_sum; //fixed
      if (delta != 0.0) {
        result[k] = delta;
        k = k + 1;
      }
      current_sum = next_sum;
    } while (k != size1 + size2);

    if (val1 != 0.0) {
      result[k] = val1;
      k = k + 1;
    }
    if (current_sum == 0.0) {
      return k;
    }
    result[k] = current_sum;
    return k + 1;
  }
}
