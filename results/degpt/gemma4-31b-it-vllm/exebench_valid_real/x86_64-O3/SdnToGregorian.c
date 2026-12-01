void calculate_coordinates(long input_seed, int *out_x, int *out_y, int *out_z)
{
  // Check if param_1 is within the valid upper bound
  if (input_seed - 1U < 0x1fffffffffff82d2) {
    // Calculate a base seed value
    ulong base_val = input_seed * 4 + 0x1f4b3;
    // Derive a remainder and ensure it is odd
    ulong remainder_val = base_val % 0x23ab1 | 3;
    
    // Calculate the first output component (param_2 base)
    int x_component = (int)(base_val / 0x23ab1) * 100 + (int)(remainder_val / 0x5b5);
    
    // Calculate a temporary value for the second and third components
    uint temp_calc = (int)((long)(remainder_val % 0x5b5) >> 2) * 5 + 2;
    int y_component = (int)temp_calc / 0x99;

    // Adjust components based on the threshold of uVar6
    if (temp_calc < 0x5fa) {
      y_component += 3;
    } else {
      x_component += 1;
      y_component -= 9;
    }

    // Final offset calculation for the first output parameter
    int final_x = x_component - 0x12c0;
    if (final_x < 1) {
      final_x -= 1;
    }

    // Assign calculated values to the output pointers
    *out_x = final_x;
    *out_y = y_component;
    *out_z = (int)((temp_calc % 0x99) / 5) + 1;
    return;
  }
  
  // Default values if param_1 is out of range
  *out_x = 0;
  *out_y = 0;
  *out_z = 0;
}
