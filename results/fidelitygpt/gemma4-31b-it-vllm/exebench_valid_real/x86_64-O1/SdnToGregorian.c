void calculate_coordinates(long input_val, int *out_x, int *out_y, int *out_z)
{
  long temp_val;
  int x, y, z;
  unsigned long remainder;
  long mod_val;
  int intermediate;
  
  if (param_1 - 1U < 0x1fffffffffff82d2) {
    temp_val = param_1 * 4 + 0x1f4b3;
    remainder = temp_val % 0x23ab1;
    if ((long)remainder < 0) {
      remainder = remainder + 3;
    }
    x = (int)(temp_val / 0x23ab1) * 100 + (int)((long)(remainder | 3) / 0x5b5);
    mod_val = (long)(remainder | 3) % 0x5b5;
    
    if (-1 < mod_val) {
      temp_val = mod_val;
    } else {
      temp_val = mod_val + 3;
    }
    
    intermediate = (int)(temp_val >> 2) * 5 + 2;
    y = intermediate / 0x99;
    z = (int)(((long)intermediate % 0x99) / 5) + 1;
    
    if (y < 10) {
      y = y + 3;
    }
    else {
      x = x + 1;
      y = y - 9;
    }
    
    if (x - 0x12c0 < 1) {
      x = x - 0x12c1;
    } else {
      x = x - 0x12c0;
    }
  }
  else {
    x = 0;
    y = 0;
    z = 0;
  }
  *out_x = x;
  *out_y = y;
  *out_z = z;
} //fixed
