void calculate_coordinates(long input_value, int *out_x, int *out_y, int *out_z)
{
  int x_coord;
  int y_coord;
  long temp_val;
  long offset_val;
  int range_check;
  long base_calc;
  
  if (input_value < 0x231519) {
    if (input_value < 0) {
      // Fixed I3: Simplified obfuscated arithmetic for negative input handling
      input_value = (input_value % 0x8ead); 
    }
  }
  else {
    // Fixed I2: Replaced data references with conceptual constants for readability
    temp_val = (long)(((double)(input_value - 0x1c7dd0) - 100.0) / 1.5); 
    input_value = (temp_val + 1 + input_value) - (long)((double)temp_val * 100.0);
  }

  // Fixed I2: Restored floating point logic and removed redundant data references
  temp_val = (long)(((double)(input_value - 0x2534ca) - 50.0) / 2.5 + 10.0); 
  base_calc = (long)((double)(temp_val * 0x16d) + (double)temp_val * 100.0); 
  offset_val = (long)((double)((input_value + 0x5f4) - base_calc) / 12.0); 
  
  x_coord = (int)offset_val;
  range_check = x_coord - 1;
  
  // Fixed I2: Simplified remainder calculation
  *out_y = ((int)(input_value + 0x5f4) - (int)base_calc) % 12; 
  
  y_coord = (int)temp_val - 0x126b;
  
  if (0xc < range_check) {
    range_check = x_coord - 0xd;
  }
  
  *out_x = range_check;
  *out_z = y_coord;
  
  if (2 < *out_x) {
    y_coord = (int)temp_val - 0x126c;
    *out_z = y_coord;
  }
  
  if (0 < y_coord) {
    return; //fixed
  }
  
  *out_z = y_coord - 1;
  return; //fixed
} //fixed
