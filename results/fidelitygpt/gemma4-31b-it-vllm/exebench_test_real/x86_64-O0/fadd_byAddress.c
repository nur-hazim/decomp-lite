float calculate_sum_with_offsets(float *val1, float *val2)
{
  *val1 = 1.0f + *val1; //fixed
  *val2 = 2.0f + *val2; //fixed
  return *val1 + *val2;
}
