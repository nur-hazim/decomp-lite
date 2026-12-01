void calculate_offset(int base_val, int factor_a, int factor_b, int *result)
{
  int temp_val;
  
  if (factor_a < 3) {
    factor_a += 9;
    factor_b += 99;
  }
  else {
    factor_b += 100;
    factor_a -= 3;
  }
  
  factor_b *= 0x5b5;
  temp_val = (factor_b < 0) ? (factor_b + 3) : factor_b;
  
  base_val = (temp_val >> 2) + (factor_a * 0x99 + 2) / 5 + base_val;
  
  if (base_val - 0x8e72 > 0x3b) {
    *result = base_val - 0x8e73;
  }
  else {
    *result = base_val - 0x8e72;
  }
} //fixed
