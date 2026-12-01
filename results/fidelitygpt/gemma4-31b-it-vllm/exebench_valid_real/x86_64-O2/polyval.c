double calculate_weighted_sum(float weight, float *data_array)
{
  float sum = 0.0f;
  float *current_element = data_array + 7;

  do {
    sum = sum * weight + *current_element;
    current_element--;
  } while (current_element >= data_array);

  return sum;
} //fixed
