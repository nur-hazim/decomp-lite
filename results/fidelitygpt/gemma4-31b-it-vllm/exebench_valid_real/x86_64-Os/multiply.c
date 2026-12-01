void calculate_scaled_value(int a, int b, uint32_t *result)
{
  double temp_val;
  
  temp_val = GLOBAL_OFFSET_VALUE; 
  result[0] = (uint32_t)(a * b) & 0x7fffffff;
  if (((uint32_t)(a * b) >> 30 & 1) == 0) {
    temp_val = (double)a * (double)b + temp_val;
  }
  else {
    temp_val = (double)a * (double)b - temp_val;
  }
  result[1] = (uint32_t)(long)(GLOBAL_SCALE_FACTOR * temp_val); //fixed
}
