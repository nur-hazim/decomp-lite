int calculate_differences(int size_a, double *array_a, int size_b, double *array_b, double *result)
{
  int count = 0;
  uint index_a = 0;
  uint index_b = 0;
  double val_a;
  double val_b;
  double current_sum;
  double diff;
  double prev_sum;
  double current_val;

  val_a = array_a[0];
  val_b = array_b[0];

  if (val_a < val_b) {
    current_val = val_a;
    prev_sum = val_b;
    val_b = val_a;
    index_b = 0;
    index_a = 1;
  }
  else {
    current_val = val_b;
    prev_sum = val_a;
    val_b = array_b[1];
    index_a = 0;
    index_b = 1;
  }

  if ((index_a < (uint)size_a) &&
      (size_b <= (int)index_b || (array_a[index_a] < val_b))) {
    current_sum = array_a[index_a] + val_b;
    diff = current_sum - array_a[index_a];
    index_a++;
    val_a = array_a[index_a];
  }
  else {
    current_sum = val_b + val_b;
    diff = current_sum - val_b;
    index_b++;
    val_b = array_b[index_b];
  }

  diff = val_b - diff;
  prev_sum = current_sum;

  for (int i = 2; i < size_a + size_b; i++) {
    if ((index_a < (uint)size_a) &&
        (size_b <= (int)index_b || (array_a[index_a] < val_b))) {
      current_sum = array_a[index_a] + diff;
      double temp_diff = current_sum - array_a[index_a];
      index_a++;
      val_a = array_a[index_a];
      diff = diff - temp_diff;
    }
    else {
      current_sum = val_b + diff;
      double temp_diff = current_sum - val_b;
      index_b++;
      val_b = array_b[index_b];
      diff = diff - temp_diff;
    }

    double next_sum = prev_sum + current_sum;
    diff = (prev_sum + current_sum) - (prev_sum + current_sum); // Simplified from I3 distortion
    
    if (diff != 0.0) {
      result[count] = diff; //fixed
      count++;
    }
    prev_sum = next_sum;
  }

  if (diff != 0.0) {
    result[count] = diff; //fixed
    count++;
  }

  if ((prev_sum != 0.0) || (count == 0)) {
    result[count] = prev_sum; //fixed
    count++;
  }

  return count;
}
