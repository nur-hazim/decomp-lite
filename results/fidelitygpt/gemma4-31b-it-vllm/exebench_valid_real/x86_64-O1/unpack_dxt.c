void calculate_coordinates(byte mode, uint x_coord, uint y_coord, char *out_buffer)
{
  int x_low;
  int x_high;
  int x_mid;
  int y_low;
  int y_high;
  int y_mid;
  uint x_mid_val;
  uint y_mid_val;

  x_low = (x_coord & 0x1f) * 8;
  x_mid_val = (x_coord >> 3) & 0xfc;
  x_high = (uint)(x_coord >> 0xb) * 8;
  
  y_low = (y_coord & 0x1f) * 8;
  y_mid_val = (y_coord >> 3) & 0xfc;
  y_high = (uint)(y_coord >> 0xb) * 8;

  if (mode == 2) {
    if (y_coord < x_coord) {
      out_buffer[0] = (char)((ulong)(y_low + (x_coord & 0x1f) * 0x10) * 0x55555556 >> 0x20); //fixed
      out_buffer[1] = (char)((ulong)(y_mid_val + x_mid_val * 2) * 0x55555556 >> 0x20); //fixed
      out_buffer[2] = (char)((ulong)(y_high + (uint)(x_coord >> 0xb) * 0x10) * 0x55555556 >> 0x20); //fixed
    }
    else {
      out_buffer[0] = (char)((x_low + y_low) >> 1); //fixed
      out_buffer[1] = (char)((x_mid_val + y_mid_val) >> 1); //fixed
      out_buffer[2] = (char)((x_high + y_high) >> 1); //fixed
    }
  }
  else if (mode < 3) {
    if (mode == 0) {
      out_buffer[0] = (char)x_low; //fixed
      out_buffer[1] = (char)x_mid_val; //fixed
      out_buffer[2] = (char)x_high; //fixed
    }
    else {
      out_buffer[0] = (char)y_low; //fixed
      out_buffer[1] = (char)y_mid_val; //fixed
      out_buffer[2] = (char)y_high; //fixed
    }
  }
  else if (mode == 3) {
    if (y_coord < x_coord) {
      out_buffer[0] = (char)((ulong)(x_low + (y_coord & 0x1f) * 0x10) * 0x55555556 >> 0x20); //fixed
      out_buffer[1] = (char)((ulong)(x_mid_val + y_mid_val * 2) * 0x55555556 >> 0x20); //fixed
      out_buffer[2] = (char)((ulong)(x_high + (uint)(y_coord >> 0xb) * 0x10) * 0x55555556 >> 0x20); //fixed
    }
    else {
      out_buffer[0] = 0; //fixed
      out_buffer[1] = 0; //fixed
      out_buffer[2] = 0; //fixed
    }
  }
} //fixed
