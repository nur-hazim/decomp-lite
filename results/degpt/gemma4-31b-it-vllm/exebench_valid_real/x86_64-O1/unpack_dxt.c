void interpolate_coordinates(byte mode, uint coord_a, uint coord_b, undefined1 *out_buffer)
{
  // Decompose param_2 into components (likely coordinate or bit-field extraction)
  int a_x = (coord_a & 0x1f) * 8;
  ushort a_y = (ushort)(coord_a >> 3) & 0xfc;
  int a_z = (uint)(coord_a >> 0xb) * 8;

  // Decompose param_3 into components (likely coordinate or bit-field extraction)
  int b_x = (coord_b & 0x1f) * 8;
  ushort b_y = (ushort)(coord_b >> 3) & 0xfc;
  int b_z = (uint)(coord_b >> 0xb) * 8;

  if (mode == 2) {
    if (coord_b < coord_a) {
      // Calculate weighted average/interpolation using magic constant 0x55555556 (approx 1/3)
      *out_buffer = (char)((ulong)(b_x + (coord_a & 0x1f) * 0x10) * 0x55555556 >> 0x20);
      out_buffer[1] = (char)((ulong)(b_y + a_y * 2) * 0x55555556 >> 0x20);
      out_buffer[2] = (char)((ulong)(b_z + (uint)(coord_a >> 0xb) * 0x10) * 0x55555556 >> 0x20);
    }
    else {
      // Simple average of the two decomposed sets
      *out_buffer = (char)((a_x + b_x) >> 1);
      out_buffer[1] = (char)((a_y + b_y) >> 1);
      out_buffer[2] = (char)((a_z + b_z) >> 1);
    }
  }
  else if (mode == 0) {
    // Output components of param_2 only
    *out_buffer = (char)a_x;
    out_buffer[1] = (char)a_y;
    out_buffer[2] = (char)a_z;
  }
  else if (mode == 1) {
    // Output components of param_3 only
    *out_buffer = (char)b_x;
    out_buffer[1] = (char)b_y;
    out_buffer[2] = (char)b_z;
  }
  else if (mode == 3) {
    if (coord_b < coord_a) {
      // Calculate weighted average/interpolation using magic constant 0x55555556
      *out_buffer = (char)((ulong)(a_x + (coord_b & 0x1f) * 0x10) * 0x55555556 >> 0x20);
      out_buffer[1] = (char)((ulong)(a_y + b_y * 2) * 0x55555556 >> 0x20);
      out_buffer[2] = (char)((ulong)(a_z + (uint)(coord_b >> 0xb) * 0x10) * 0x55555556 >> 0x20);
    }
    else {
      // Zero out the output buffer
      *out_buffer = 0;
      out_buffer[1] = 0;
      out_buffer[2] = 0;
    }
  }
}
