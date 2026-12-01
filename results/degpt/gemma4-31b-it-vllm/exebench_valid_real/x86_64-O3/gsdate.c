void calculate_offset(int base_value, int modifier_a, int modifier_b, int *result_out)
{
  // Adjust param_2 and param_3 based on the value of param_2
  if (modifier_a < 3) {
    modifier_a += 9;
    modifier_b += 99;
  } else {
    modifier_a -= 3;
    modifier_b += 100;
  }

  // Multiply param_3 by 1461 (0x5b5)
  modifier_b *= 0x5b5;
  
  // Ensure iVar1 is non-negative or adjusted by a small offset
  int adjusted_modifier_b = (modifier_b < 0) ? modifier_b + 3 : modifier_b;
  
  // Update param_1 using a combination of shifted iVar1 and a weighted param_2
  base_value += (adjusted_modifier_b >> 2) + (modifier_a * 0x99 + 2) / 5;
  
  // Calculate final result based on a threshold and store it in the pointer param_4
  *result_out = (base_value - 0x8e72 > 0x3b) ? base_value - 0x8e73 : base_value - 0x8e72;
}
