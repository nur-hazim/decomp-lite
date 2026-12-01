void calculate_offset(int base_value, int modifier_a, int modifier_b, int *out_result)
{
  // Adjust param_2 and param_3 based on the value of param_2
  if (modifier_a < 3) {
    modifier_a += 9;
    modifier_b += 99;
  } else {
    modifier_a -= 3;
    modifier_b += 100;
  }

  // Scale param_3 and ensure it is not negative (clamp/offset)
  modifier_b *= 0x5b5;
  int scaled_modifier = (modifier_b < 0) ? modifier_b + 3 : modifier_b;
  
  // Update param_1 using a combination of shifted iVar1 and a weighted param_2
  base_value += (scaled_modifier >> 2) + (modifier_a * 0x99 + 2) / 5;
  
  // Calculate final result with a conditional offset adjustment
  int final_offset = base_value - 0x8e72;
  if (final_offset > 0x3b) {
    final_offset = base_value - 0x8e73;
  }
  
  // Store the final calculated value in the provided pointer
  *out_result = final_offset;
}
