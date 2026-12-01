float calculate_sum_offset(float *val1, float *val2)
{
  float result;
  
  *val1 = 0.0f + *val1; //fixed
  result = 0.0f + *val2; //fixed
  *val2 = result;
  return result + *val1;
} //fixed
