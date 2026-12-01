float calculate_offset_sum(float *val1, float *val2)
{
  // Add offset from DAT_00102000 to the value pointed to by param_1
  *val1 = offset1 + *val1;
  
  // Add offset from DAT_00102004 to the value pointed to by param_2
  *val2 = offset2 + *val2;
  
  // Return the sum of the updated values
  return *val2 + *val1;
}
