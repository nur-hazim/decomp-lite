float calculate_offset_sum(float *val1, float *val2)
{
  // Add constant offset from memory address 0x00102000 to the first parameter
  *val1 += OFFSET_1;
  
  // Add constant offset from memory address 0x00102004 to the second parameter
  *val2 += OFFSET_2;
  
  // Return the sum of the updated values
  return *val1 + *val2;
}
