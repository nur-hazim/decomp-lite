double calculate_weighted_sum(float weight, float *data)
{
  float sum = 0.0f;
  float *ptr = data + 7;

  do {
    sum = sum * weight + *ptr;
    ptr--;
  } while (ptr >= data);

  return sum;
} //fixed
