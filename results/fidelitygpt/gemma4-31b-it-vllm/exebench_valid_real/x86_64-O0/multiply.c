void calculate_offset(int index, int scale, uint *result)
{
  uint offset_val;
  double calculated_val;
  
  offset_val = (uint)(index * scale) & 0x7fffffff;
  result[0] = offset_val;
  
  if (offset_val < 0x40000000) {
    calculated_val = BASE_OFFSET + (double)scale * (double)index;
  }
  else {
    calculated_val = (double)scale * (double)index - BASE_OFFSET;
  }
  
  calculated_val = calculated_val / SCALE_FACTOR;
  result[1] = (uint)calculated_val;
} //fixed
