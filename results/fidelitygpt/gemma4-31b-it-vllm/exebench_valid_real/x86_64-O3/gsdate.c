void calculate_value(int base_val, int offset_a, int offset_b, int *result)
{
  int temp_val;
  
  if (offset_a < 3) {
    offset_a += 9;
    offset_b += 99;
  }
  else {
    offset_b += 100;
    offset_a -= 3;
  }
  
  offset_b *= 1461;
  temp_val = offset_b + 3;
  if (offset_b > -1) {
    temp_val = offset_b;
  }
  
  base_val = (temp_val >> 2) + (offset_a * 153 + 2) / 5 + base_val;
  temp_val = base_val - 36434;
  if (temp_val > 59) {
    temp_val = base_val - 36435;
  }
  
  *result = temp_val;
} //fixed
