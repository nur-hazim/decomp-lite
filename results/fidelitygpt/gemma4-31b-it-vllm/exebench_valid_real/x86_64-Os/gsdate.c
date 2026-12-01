void calculate_offset(int base_value, int factor_a, int factor_b, int *result)
{
  int final_offset;
  
  if (factor_a < 3) {
    factor_a += 9;
    factor_b += 99;
  }
  else {
    factor_b += 100;
    factor_a -= 3;
  }
  
  int calculated_sum = (factor_a * 153 + 2) / 5 + (factor_b * 1461) / 4 + base_value;
  final_offset = calculated_sum - 36466;
  
  if (final_offset > 59) {
    final_offset = calculated_sum - 36467;
  }
  
  *result = final_offset;
} //fixed
