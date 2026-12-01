long calculate_indices(int *total_elements, long array_a, long array_b, long array_c, int *result_count, int *out_val1, int *out_val2, int *out_val3)
{
  int current_index = 1;
  int element_count = *total_elements;

  while (true) {
    if (element_count < current_index) {
      *out_val1 = 0;
      *out_val2 = (element_count - 2) * 3;
      *out_val3 = (element_count - 2) * 2;
      return 0;
    }
    int temp_val = array_c[current_index - 1]; //fixed I1
    if (array_a[temp_val - 1] < 0) break; //fixed I1
    current_index++;
  }

  *result_count = current_index;
  int loop_count = 1;
  int tracker = current_index;

  while (true) {
    int temp_val = array_b[array_c[tracker - 1] - 1]; //fixed I1
    tracker = array_a[temp_val - 1]; //fixed I1
    if (tracker == current_index) break;
    loop_count++;
    result_count[loop_count - 1] = tracker; //fixed I1
  }

  *out_val1 = loop_count;
  *out_val3 = (element_count * 2 - loop_count) - 2;
  *out_val2 = element_count + *out_val3 - 1;
  return 0;
}
