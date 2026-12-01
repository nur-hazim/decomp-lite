void calculate_coordinates(long input_val, int *out_x, int *out_y, int *out_z)
{
  int x, y, z;

  if (input_val < 1 || input_val >= 0x3fffffffffff82ae - 0x2000000000000000U) {
    x = 0;
    y = 0;
    z = 0;
  }
  else {
    long temp_val = input_val * 4 + 0x1f54b;
    long quotient = temp_val / 0x5b5;
    
    if ((quotient + 0x80000000U) >> 32 == 0) {
      int q = (int)quotient;
      long remainder = temp_val % 0x5b5;
      
      long adjusted_rem = (remainder < 0) ? 3 + remainder : remainder;
      z = (int)(adjusted_rem >> 2) * 5 + 2;
      
      x = z / 0x99;
      int z_mod = (int)((long)z % 0x99) / 5 + 1;
      
      y = x + 3;
      if (x > 9) {
        q++;
        y = x - 9;
      }
      
      int final_x = q - 0x12c0;
      x = (final_x < 1) ? final_x - 1 : final_x;
      z = z_mod; 
    }
    else {
      x = 0;
      y = 0;
      z = 0;
    }
  }
  
  *out_x = x;
  *out_y = y;
  *out_z = z;
} //fixed
