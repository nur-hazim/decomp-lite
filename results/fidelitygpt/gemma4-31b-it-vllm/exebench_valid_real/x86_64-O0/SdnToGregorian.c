void calculate_coordinates(long input_val, int *out_x, int *out_y, int *out_z)
{
  int x_coord;
  int y_coord;
  int z_coord;
  int temp_val;
  long offset_val;
  long mod_val;
  
  if ((input_val < 1) || (0x1fffffffffff82d2 < input_val)) {
    *out_x = 0;
    *out_y = 0;
    *out_z = 0;
  }
  else {
    offset_val = (input_val + 0x7d2d) * 4 - 1;
    mod_val = offset_val % 0x23ab1;
    if (mod_val < 0) {
      mod_val = mod_val + 3;
    }
    mod_val = (mod_val >> 2) * 4 + 3;
    x_coord = (int)(mod_val / 0x5b5) + (int)(offset_val / 0x23ab1) * 100;
    temp_val = mod_val % 0x5b5;
    if (temp_val < 0) {
      temp_val = temp_val + 3;
    }
    int intermediate = ((int)(temp_val >> 2) + 1) * 5 - 3;
    y_coord = intermediate / 0x99;
    if (y_coord < 10) {
      y_coord = y_coord + 3;
    }
    else {
      x_coord = x_coord + 1;
      y_coord = y_coord - 9;
    }
    x_coord = x_coord - 0x12c0;
    if (x_coord < 1) {
      x_coord = x_coord - 1;
    }
    *out_x = x_coord;
    *out_y = y_coord;
    *out_z = (int)(((long)intermediate % 0x99) / 5) + 1;
  }
} //fixed
