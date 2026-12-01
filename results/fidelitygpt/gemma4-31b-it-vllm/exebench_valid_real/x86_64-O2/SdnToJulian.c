void calculate_coordinates(long input_val, int *out_x, int *out_y, int *out_z)
{
  ulong temp_val;
  int x_coord;
  int y_coord;
  uint offset;
  ulong index;
  int base_index;
  
  if ((0 < input_val) && (input_val < 0x3fffffffffff82ae)) {
    temp_val = input_val * 4 + 0x1f54b;
    index = temp_val / 0x5b5;
    if ((int)(index >> 32) == 0) {
      base_index = (int)index;
      offset = (uint)((temp_val % 0x5b5) >> 2) * 5 + 2;
      y_coord = (int)(offset / 0x99) + 3;
      if (offset > 0x5f9) {
        base_index = base_index + 1;
        y_coord = (int)(offset / 0x99) - 9;
      }
      x_coord = base_index - 0x12c0;
      if (x_coord < 1) {
        x_coord = base_index - 0x12c1;
      }
      *out_x = x_coord;
      *out_y = y_coord;
      *out_z = (int)((offset % 0x99) / 5) + 1;
      return;
    }
  }
  *out_x = 0;
  *out_y = 0;
  *out_z = 0;
} //fixed
