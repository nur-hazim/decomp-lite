void calculate_coordinates(long input_seed, int *out_x, int *out_y, int *out_z)
{
  // Check if input is within a specific upper bound
  if (input_seed - 1U < 0x1fffffffffff82d2) {
    // Calculate a base seed value based on input
    ulong base_val = input_seed * 4 + 0x1f4b3;
    // Derive a remainder and ensure it is odd
    ulong remainder_val = base_val % 0x23ab1 | 3;
    
    // Calculate primary value (param_2) based on quotient and partial remainder
    int primary_calc = (int)(base_val / 0x23ab1) * 100 + (int)(remainder_val / 0x5b5);
    
    // Calculate secondary value (uVar6) using bit-shifting and scaling
    uint secondary_calc = (int)((long)(remainder_val % 0x5b5) >> 2) * 5 + 2;
    int y_coord = (int)secondary_calc / 0x99;

    // Adjust values based on the threshold of uVar6
    if (secondary_calc < 0x5fa) {
      y_coord += 3;
    } else {
      primary_calc += 1;
      y_coord -= 9;
    }

    // Normalize the primary value against a constant offset
    int x_coord = primary_calc - 0x12c0;
    if (x_coord < 1) {
      x_coord -= 1;
    }

    // Assign calculated results to output pointers
    *out_x = x_coord;
    *out_y = y_coord;
    *out_z = (int)((secondary_calc % 0x99) / 5) + 1;
    return;
  }
  
  // Default values if input exceeds bound
  *out_x = 0;
  *out_y = 0;
  *out_z = 0;
}
