void sort_floats(float *input_array)
{
  float sorted_list[9];
  int i;
  int j;
  int k;
  float current_val;

  for (i = 0; i < 9; i++) {
    sorted_list[i] = 0.0f;
  }

  for (i = 0; i < 8; i++) {
    current_val = input_array[i];
    bool inserted = false;

    for (j = i - 1; j >= 0; j--) {
      if (sorted_list[j] < current_val && current_val != sorted_list[j]) {
        for (k = i; k > j + 1; k--) {
          sorted_list[k] = sorted_list[k - 1];
        }
        sorted_list[j + 1] = current_val;
        inserted = true;
        break;
      }
    }

    if (!inserted) {
      for (k = i; k > 0; k--) {
        sorted_list[k] = sorted_list[k - 1];
      }
      sorted_list[0] = current_val;
    }
  }
} //fixed
