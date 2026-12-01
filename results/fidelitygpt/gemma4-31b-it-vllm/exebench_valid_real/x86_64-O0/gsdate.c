void calculate_offset(int base_val, int modifier, int seed, int *result)
{
  int temp_seed;
  int temp_modifier;
  int final_offset;
  
  if (modifier < 3) {
    temp_modifier = modifier + 9;
    temp_seed = seed + 99;
  }
  else {
    temp_modifier = modifier - 3;
    temp_seed = seed + 100;
  }

  temp_seed = temp_seed * 0x5b5;
  if (temp_seed < 0) {
    temp_seed = temp_seed + 3;
  }

  int calculated_val = base_val + (temp_seed >> 2) + (temp_modifier * 0x99 + 2) / 5;
  
  final_offset = calculated_val - 0x8e72;
  if (final_offset > 0x3b) {
    final_offset = calculated_val - 0x8e73;
  }
  
  *result = final_offset;
} //fixed
