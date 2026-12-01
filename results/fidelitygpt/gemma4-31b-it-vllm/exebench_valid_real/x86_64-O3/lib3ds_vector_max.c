void update_max_values(float *max_values, float *current_values)
{
  for (int i = 0; i < 3; i++) {
    if (max_values[i] < current_values[i]) {
      max_values[i] = current_values[i];
    }
  }
} //fixed
