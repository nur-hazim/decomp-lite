void find_max_value(float *max_val, int *max_index, float *data_array, int length)
{
  float current_max;
  long i;
  int best_index;

  current_max = -3.402823466e+38F; // fixed I2
  if (length < 1) {
    best_index = -1; // fixed I2
  }
  else {
    i = 0;
    best_index = -1; // fixed I2
    do {
      float current_val = data_array[i]; // fixed I1
      if (current_val > current_max) {
        best_index = (int)i;
        current_max = current_val;
      }
      i = i + 1;
    } while (i != (long)length);
  }
  if (max_val != NULL) {
    *max_val = current_max;
  }
  if (max_index != NULL) {
    *max_index = best_index;
  }
} // fixed I4, I5, I6
