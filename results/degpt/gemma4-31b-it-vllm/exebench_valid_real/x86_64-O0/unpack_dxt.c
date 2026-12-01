void blend_colors(byte blend_mode, ushort color1, ushort color2, undefined1 *out_rgb)
{
  // Extract and scale RGB components from param_2 (e.g., 5-6-5 bit format)
  ushort r1 = (color1 & 0x1f) << 3;         // Red component
  ushort g1 = (color1 >> 5 & 0x3f) << 2;    // Green component
  ushort b1 = (color1 >> 0xb) << 3;         // Blue component
  
  // Extract and scale RGB components from param_3
  ushort r2 = (color2 & 0x1f) << 3;         // Red component
  ushort g2 = (color2 >> 5 & 0x3f) << 2;    // Green component
  ushort b2 = (color2 >> 0xb) << 3;         // Blue component

  if (blend_mode == 3) {
    // Weighted average favoring param_3, or zero if param_3 >= param_2
    if (color2 < color1) {
      *out_rgb = (char)((r1 + r2 * 2) / 3);
      out_rgb[1] = (char)((g1 + g2 * 2) / 3);
      out_rgb[2] = (char)((b1 + b2 * 2) / 3);
    } else {
      *out_rgb = 0;
      out_rgb[1] = 0;
      out_rgb[2] = 0;
    }
  } else if (blend_mode == 2) {
    // Weighted average favoring param_2, or simple average if param_3 >= param_2
    if (color2 < color1) {
      *out_rgb = (char)((r2 + r1 * 2) / 3);
      out_rgb[1] = (char)((g2 + g1 * 2) / 3);
      out_rgb[2] = (char)((b2 + b1 * 2) / 3);
    } else {
      *out_rgb = (char)((r2 + r1) / 2);
      out_rgb[1] = (char)((g2 + g1) / 2);
      out_rgb[2] = (char)((b2 + b1) / 2);
    }
  } else if (blend_mode == 0) {
    // Use components from param_2 only
    *out_rgb = (char)r1;
    out_rgb[1] = (char)g1;
    out_rgb[2] = (char)b1;
  } else if (blend_mode == 1) {
    // Use components from param_3 only
    *out_rgb = (char)r2;
    out_rgb[1] = (char)g2;
    out_rgb[2] = (char)b2;
  }
}
