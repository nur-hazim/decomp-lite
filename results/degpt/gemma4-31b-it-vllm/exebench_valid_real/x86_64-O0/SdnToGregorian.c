void calculate_indices(long input_val, int *out_primary, int *out_secondary, int *out_tertiary)
{
  // Validate input range; if out of bounds, reset output parameters to zero
  if ((input_val < 1) || (0x1fffffffffff82d2 < input_val)) {
    *out_primary = 0;
    *out_secondary = 0;
    *out_tertiary = 0;
  }
  else {
    // Calculate a base offset value based on the input parameter
    long base_offset = (input_val + 0x7d2d) * 4 - 1;
    long mod_offset = base_offset % 0x23ab1;
    if (mod_offset < 0) mod_offset += 3; // Handle negative modulo result
    
    // Transform lVar4 and calculate the primary index (local_24)
    mod_offset = (mod_offset >> 2) * 4 + 3;
    int primary_idx = (int)(mod_offset / 0x5b5) + (int)(base_offset / 0x23ab1) * 100;
    
    // Further refine lVar4 for secondary calculations
    mod_offset = mod_offset % 0x5b5;
    if (mod_offset < 0) mod_offset += 3; // Handle negative modulo result
    
    // Calculate a temporary value (iVar2) to derive the second output (local_20)
    int temp_calc = ((int)(mod_offset >> 2) + 1) * 5 - 3;
    int secondary_idx = temp_calc / 0x99;
    
    // Normalize local_20 and adjust local_24 if local_20 exceeds threshold
    if (secondary_idx < 10) {
      secondary_idx += 3;
    }
    else {
      primary_idx += 1;
      secondary_idx -= 9;
    }
    
    // Calculate final value for param_2 with a conditional offset
    int final_primary = primary_idx - 0x12c0;
    if (final_primary < 1) final_primary = primary_idx - 0x12c1;
    
    // Assign calculated results to the output pointers
    *out_primary = final_primary;
    *out_secondary = secondary_idx;
    *out_tertiary = (int)(((long)temp_calc % 0x99) / 5) + 1;
  }
}
