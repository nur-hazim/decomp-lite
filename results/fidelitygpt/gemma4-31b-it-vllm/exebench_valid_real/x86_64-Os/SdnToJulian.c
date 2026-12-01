void calculate_coordinates(long input_val, int *out_x, int *out_y, int *out_z)
{
  long temp_val;
  int index;
  int offset;
  int coord_x;
  int coord_y;
  int coord_z;

  if ((0 < input_val) && (input_val < 0x3fffffffffff82ae - 0x2000000000000000U)) {
    temp_val = input_val * 4 + 0x1f54b;
    index = (int)(temp_val / 0x5b5);
    if (index < 0x100000000) {
      offset = ((int)(temp_val % 0x5b5 >> 2) + 1) * 5 - 3;
      coord_y = offset / 0x99 + 3;
      if (0x5f9 < offset) {
        index = index + 1;
        coord_y = offset / 0x99 - 9;
      }
      coord_x = index - 0x12c0;
      if (coord_x < 1) {
        coord_x = index - 0x12c1;
      }
      *out_x = coord_x;
      *out_y = coord_y;
      *out_z = (int)(((long)offset % 0x99) / 5) + 1;
      return; //fixed
    }
  }
  *out_x = 0;
  *out_y = 0;
  *out_z = 0;
  return; //fixed
}
