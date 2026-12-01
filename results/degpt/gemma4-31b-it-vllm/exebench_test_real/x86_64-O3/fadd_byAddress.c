float calculate_offset_sum(float *val1, float *val2)
{
  // Add constant offset from DAT_00102000 to the value pointed to by param_1
  *val1 += OFFSET_1;
  
  // Add constant offset from DAT_00102004 to the value pointed to by param_2
  *val2 += OFFSET_2;
  
  // Return the sum of the updated values
  return *val1 + *val2;
}
