void calculate_coordinates(long input_value, int *out_x, int *out_y, int *out_z)
{
  int x_coord;
  int y_coord;
  long temp_val;
  long offset_val;
  int range_check;
  long base_val;
  
  if (input_value < 0x231519) {
    if (input_value < 0) {
      input_value = input_value % 0x8ead; // fixed
    }
  }
  else {
    temp_val = (long)((double)(input_value - 0x1c7dd0 - DAT_00102000) / DAT_00102008); // fixed
    input_value = (temp_val + 1 + input_value) - (long)((double)temp_val * DAT_00102000); // fixed
  }

  temp_val = (long)((double)(input_value - 0x2534ca - DAT_00102010) / DAT_00102018 + DAT_00102020); // fixed
  base_val = (long)((double)(temp_val * 0x16d) + (double)temp_val * DAT_00102000); // fixed
  offset_val = (long)((double)((input_value + 0x5f4) - base_val) / DAT_00102028); // fixed
  
  x_coord = (int)offset_val;
  range_check = x_coord - 1;
  
  *out_y = ((int)(input_value + 0x5f4) - (int)base_val) - (int)(long)((double)offset_val * DAT_00102028); // fixed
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
  
  if (y_coord <= 0) {
    *out_z = y_coord - 1; // fixed
  }
} // fixed
