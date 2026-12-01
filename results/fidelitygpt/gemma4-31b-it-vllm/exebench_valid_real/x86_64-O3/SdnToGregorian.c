void calculate_coordinates(long seed, int *out_x, int *out_y, int *out_z)
{
  long temp_val;
  int x_coord;
  int y_coord;
  long remainder;
  int z_coord;
  unsigned int scaled_val;
  
  if (seed - 1U < 0x1fffffffffff82d2) {
    temp_val = seed * 4 + 0x1f4b3;
    remainder = temp_val % 0x23ab1 | 3;
    x_coord = (int)(temp_val / 0x23ab1) * 100 + (int)(remainder / 0x5b5);
    scaled_val = (int)((long)(remainder % 0x5b5) >> 2) * 5 + 2;
    y_coord = (int)((long)scaled_val / 0x99);
    if (scaled_val < 0x5fa) {
      y_coord = y_coord + 3;
    }
    else {
      x_coord = x_coord + 1;
      y_coord = y_coord - 9;
    }
    z_coord = x_coord - 0x12c0;
    if (z_coord < 1) {
      z_coord = x_coord - 0x12c1;
    }
    *out_x = z_coord;
    *out_y = y_coord;
    *out_z = (int)((scaled_val % 0x99) / 5) + 1;
    return; //fixed
  }
  *out_x = 0;
  *out_y = 0;
  *out_z = 0;
  return; //fixed
}
