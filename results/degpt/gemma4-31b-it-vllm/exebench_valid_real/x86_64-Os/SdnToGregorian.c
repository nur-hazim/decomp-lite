void calculate_coordinates(long input_seed, int *out_x, int *out_y, int *out_z)
{
  // Check if param_1 is within the valid range to prevent overflow/out-of-bounds
  if (input_seed - 1U < 0x1fffffffffff82d2) {
    // Calculate a base seed value based on the input parameter
    long base_value = input_seed * 4 + 0x1f4b3;
    
    // Derive a remainder and ensure the value is odd using bitwise OR
    ulong remainder_odd = base_value % 0x23ab1 | 3;
    
    // Calculate the primary index/value (iVar3)
    int primary_index = (int)(base_value / 0x23ab1) * 100 + (int)(remainder_odd / 0x5b5);
    
    // Calculate a secondary derived value (iVar6)
    int secondary_value = ((int)(remainder_odd % 0x5b5 >> 2) + 1) * 5 - 3;
    
    // Calculate coordinate/offset values based on iVar6
    int coord_y = secondary_value / 0x99 + 3;
    int coord_z = (int)((secondary_value % 0x99) / 5) + 1;

    // Adjust values if iVar6 exceeds a specific threshold
    if (0x5f9 < secondary_value) {
      primary_index++;
      coord_y = secondary_value / 0x99 - 9;
    }

    // Normalize iVar3 against a constant offset
    int normalized_x = primary_index - 0x12c0;
    if (normalized_x < 1) {
      normalized_x = primary_index - 0x12c1;
    }
    
    // Store the calculated results in the provided output pointers
    *out_x = normalized_x;
    *out_y = coord_y;
    *out_z = coord_z;
  }
  else {
    // Default to zero if the input parameter is out of range
    *out_x = 0;
    *out_y = 0;
    *out_z = 0;
  }
}
