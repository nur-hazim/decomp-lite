void calculate_indices(int total_elements, int max_range, int *result_start, int *result_mid, int *result_end)
{
  int current_range;
  int square;
  int offset;

  current_range = max_range - 2;
  if (total_elements < 1) {
    *result_start = max_range - 1;
    offset = 1;
  }
  else {
    while (1) {
      square = (max_range - current_range) * (max_range - current_range);
      if (square > total_elements) {
        break;
      }
      total_elements = total_elements - square;
      current_range = current_range - 1;
    }
    *result_start = current_range;
    offset = max_range - current_range;
  }

  offset = offset - 1;
  if (total_elements < offset * offset) {
    *result_mid = current_range + 1 + total_elements / offset;
    *result_end = *result_start + 1 + total_elements % ((max_range - *result_start) - 1);
  }
  else {
    total_elements = total_elements - offset * offset;
    if (total_elements < offset) {
      *result_end = current_range;
      *result_mid = current_range + 1 + total_elements;
    }
    else if (total_elements - offset < offset) {
      *result_end = current_range + 1 + (total_elements - offset);
      *result_mid = *result_start;
    }
    else {
      *result_end = current_range;
      *result_mid = current_range;
    }
  }
} //fixed
