void insert_sorted(float *input_array)
{
  int i;
  int j;
  float sorted_array[10];
  
  for (i = 0; i < 9; i++) {
    sorted_array[i] = 0.0f;
  }

  for (i = 0; i < 9; i++) {
    bool is_largest = true;
    float current_val = input_array[i];

    for (j = i - 1; j >= 0; j--) {
      if (is_largest && sorted_array[j] < current_val) {
        if (j == i - 1) {
          sorted_array[i] = current_val;
          is_largest = false;
        } else {
          for (int k = j; k < i; k++) {
            sorted_array[k] = sorted_array[k - 1];
          }
          sorted_array[j] = current_val;
          is_largest = false;
        }
      }
    }

    if (is_largest) {
      for (j = i; j > 0; j--) {
        sorted_array[j] = sorted_array[j - 1];
      }
      sorted_array[0] = current_val;
    }
  }
} //fixed
