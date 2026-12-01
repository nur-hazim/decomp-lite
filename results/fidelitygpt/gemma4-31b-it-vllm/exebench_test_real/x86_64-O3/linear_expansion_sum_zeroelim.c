int merge_sorted_arrays(int size1, double *arr1, int size2, double *arr2, double *result)
{
  int i = 0;
  int j = 0;
  int k = 0;
  double val1;
  double val2;
  double current_sum;
  double diff;
  double next_val;

  if (size1 == 0 && size2 == 0) {
    return 0;
  }

  // Initial selection of the smaller starting element
  if (size1 > 0 && (size2 == 0 || arr1[0] < arr2[0])) {
    val1 = arr1[0];
    next_val = (size1 > 1) ? arr1[1] : 0.0;
    i = 1;
    j = 0;
    current_sum = val1;
  } else {
    val2 = arr2[0];
    next_val = (size2 > 1) ? arr2[1] : 0.0;
    i = 0;
    j = 1;
    current_sum = val2;
  }

  int total_elements = size1 + size2;
  int processed = 1;

  while (processed < total_elements) {
    double candidate;
    bool from_arr1 = false;

    if (i < size1 && (j >= size2 || arr1[i] < arr2[j])) {
      candidate = arr1[i];
      i++;
      from_arr1 = true;
    } else if (j < size2) {
      candidate = arr2[j];
      j++;
      from_arr1 = false;
    } else {
      break;
    }

    diff = candidate - current_sum;
    if (diff != 0.0) {
      result[k++] = diff;
    }
    current_sum = candidate;
    processed++;
  }

  // Handle the final remaining sum
  if (current_sum != 0.0) {
    result[k++] = current_sum;
  }

  return k;
}
