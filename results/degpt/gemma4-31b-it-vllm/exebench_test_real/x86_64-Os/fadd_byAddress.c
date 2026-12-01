float calculate_sum_with_offsets(float *val1, float *val2)
{
  // Add constant offset from DAT_00102000 to the value pointed to by param_1
  *val1 += offset1;
  
  // Add constant offset from DAT_00102004 to the value pointed to by param_2
  *val2 += offset2;
  
  // Return the sum of the updated values
  return *val1 + *val2;
}
