void calculate_coordinates(byte mode, uint x_coord, uint y_coord, unsigned char *out_buffer)
{
  int x_low, x_mid, x_high;
  int y_low, y_mid, y_high;

  x_low = (x_coord & 0x1f) * 8;
  x_high = (uint)((x_coord >> 11) & 0x7ff) * 8; // Simplified from uVar1
  x_mid = (x_coord >> 3) & 0xfc;

  y_low = (y_coord & 0x1f) * 8;
  y_high = (uint)((y_coord >> 11) & 0x7ff) * 8; // Simplified from uVar5
  y_mid = (y_coord >> 3) & 0xfc;

  if (mode == 2) {
    if (y_coord < x_coord) {
      out_buffer[0] = (char)((y_low + (x_coord & 0x1f) * 16) / 3); //fixed
      out_buffer[1] = (char)((y_mid + x_mid * 2) / 3); //fixed
      out_buffer[2] = (char)((y_high + ((x_coord >> 11) & 0x7ff) * 16) / 3); //fixed
      return;
    }
    out_buffer[2] = (char)((x_high + y_high) >> 1); //fixed
    out_buffer[0] = (char)((x_low + y_low) >> 1); //fixed
    out_buffer[1] = (char)((x_mid + y_mid) >> 1); //fixed
    return;
  }

  if (mode < 3) {
    if (mode == 0) {
      out_buffer[2] = (char)x_high; //fixed
      out_buffer[0] = (char)x_low; //fixed
      out_buffer[1] = (char)x_mid; //fixed
      return;
    }
    out_buffer[0] = (char)y_low; //fixed
    out_buffer[1] = (char)y_mid; //fixed
    out_buffer[2] = (char)y_high; //fixed
  }
  else if (mode == 3) {
    if (y_coord < x_coord) {
      out_buffer[0] = (char)((x_low + (y_coord & 0x1f) * 16) / 3); //fixed
      out_buffer[1] = (char)((x_mid + y_mid * 2) / 3); //fixed
      out_buffer[2] = (char)((x_high + ((y_coord >> 11) & 0x7ff) * 16) / 3); //fixed
      return;
    }
    out_buffer[0] = 0; //fixed
    out_buffer[1] = 0; //fixed
    return;
  }
}
