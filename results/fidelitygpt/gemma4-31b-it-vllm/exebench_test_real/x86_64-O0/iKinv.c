void calculate_indices(int total_value, int base_value, int *result_idx1, int *result_idx2, int *result_idx3)
{
  int remaining_value;
  
  *result_idx1 = base_value - 1;
  remaining_value = total_value;
  while ((base_value - *result_idx1) * (base_value - *result_idx1) <= remaining_value) {
    remaining_value = remaining_value - (base_value - *result_idx1) * (base_value - *result_idx1);
    *result_idx1 = *result_idx1 - 1;
  }
  if (remaining_value < (base_value - *result_idx1 - 1) * (base_value - *result_idx1 - 1)) {
    *result_idx2 = *result_idx1 + remaining_value / (base_value - *result_idx1 - 1) + 1;
    *result_idx3 = *result_idx1 + remaining_value % (base_value - *result_idx1 - 1) + 1;
  }
  else {
    remaining_value = remaining_value - (base_value - *result_idx1 - 1) * (base_value - *result_idx1 - 1);
    if (remaining_value < (base_value - *result_idx1 - 1)) {
      *result_idx3 = *result_idx1;
      *result_idx2 = remaining_value + *result_idx1 + 1;
    }
    else {
      remaining_value = remaining_value - (base_value - *result_idx1 - 1);
      if (remaining_value < (base_value - *result_idx1 - 1)) {
        *result_idx3 = remaining_value + *result_idx1 + 1;
        *result_idx2 = *result_idx1;
      }
      else {
        *result_idx3 = *result_idx1;
        *result_idx2 = *result_idx1;
      }
    }
  }
} //fixed
