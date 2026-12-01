void process_color_blend(byte blend_mode, ushort color1, ushort color2, char *out_rgb)
{
  ushort r1, g1, b1;
  ushort r2, g2, b2;

  r1 = (color1 & 0x1f) << 3;
  g1 = (color1 >> 5 & 0x3f) << 2;
  b1 = (color1 >> 0xb) << 3;
  r2 = (color2 & 0x1f) << 3;
  g2 = (color2 >> 5 & 0x3f) << 2;
  b2 = (color2 >> 0xb) << 3;

  if (blend_mode == 3) {
    if (color2 < color1) {
      out_rgb[0] = (char)((r1 + r2 * 2) / 3); //fixed
      out_rgb[1] = (char)((g1 + g2 * 2) / 3); //fixed
      out_rgb[2] = (char)((b1 + b2 * 2) / 3); //fixed
    }
    else {
      out_rgb[0] = 0; //fixed
      out_rgb[1] = 0; //fixed
      out_rgb[2] = 0; //fixed
    }
  }
  else if (blend_mode == 2) {
    if (color2 < color1) {
      out_rgb[0] = (char)((r2 + r1 * 2) / 3); //fixed
      out_rgb[1] = (char)((g2 + g1 * 2) / 3); //fixed
      out_rgb[2] = (char)((b2 + b1 * 2) / 3); //fixed
    }
    else {
      out_rgb[0] = (char)((r2 + r1) / 2); //fixed
      out_rgb[1] = (char)((g2 + g1) / 2); //fixed
      out_rgb[2] = (char)((b2 + b1) / 2); //fixed
    }
  }
  else if (blend_mode == 0) {
    out_rgb[0] = (char)r1; //fixed
    out_rgb[1] = (char)g1; //fixed
    out_rgb[2] = (char)b1; //fixed
  }
  else if (blend_mode == 1) {
    out_rgb[0] = (char)r2; //fixed
    out_rgb[1] = (char)g2; //fixed
    out_rgb[2] = (char)b2; //fixed
  }
} //fixed
