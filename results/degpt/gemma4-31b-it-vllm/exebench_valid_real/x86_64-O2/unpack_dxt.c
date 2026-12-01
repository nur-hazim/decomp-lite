void interpolate_color(byte mode, uint color_a, uint color_b, undefined2 *out_rgb)
{
  // Extract components from param_2 (likely a packed coordinate or color value)
  int red_a = (uint)((ushort)color_a >> 0xb) * 8;    // High bits component
  int blue_a = (color_a & 0x1f) * 8;                 // Low bits component
  ushort green_a = ((ushort)color_a >> 3) & 0xfc;     // Middle bits component

  // Extract components from param_3 (likely a packed coordinate or color value)
  int red_b = (uint)((ushort)color_b >> 0xb) * 8;    // High bits component
  int blue_b = (color_b & 0x1f) * 8;                 // Low bits component
  ushort green_b = ((ushort)color_b >> 3) & 0xfc;     // Middle bits component

  if (mode == 2) {
    // Weighted average or interpolation between param_2 and param_3
    if ((ushort)color_b < (ushort)color_a) {
      *(char *)out_rgb = (char)((blue_b + blue_a * 2) / 3);
      *(char *)((long)out_rgb + 1) = (char)((green_b + green_a * 2) / 3);
      *(char *)(out_rgb + 1) = (char)((red_b + (uint)((ushort)color_a >> 0xb) * 0x10) / 3);
    } else {
      // Simple average (midpoint) calculation
      *(char *)out_rgb = (char)((blue_a + blue_b) >> 1);
      *(char *)((long)out_rgb + 1) = (char)((green_a + green_b) >> 1);
      *(char *)(out_rgb + 1) = (char)((red_a + red_b) >> 1);
    }
  } else if (mode == 0) {
    // Use components from param_2 only
    *(char *)out_rgb = (char)blue_a;
    *(char *)((long)out_rgb + 1) = (char)green_a;
    *(char *)(out_rgb + 1) = (char)red_a;
  } else if (mode == 1) {
    // Use components from param_3 only
    *(char *)out_rgb = (char)blue_b;
    *(char *)((long)out_rgb + 1) = (char)green_b;
    *(char *)(out_rgb + 1) = (char)red_b;
  } else if (mode == 3) {
    // Alternative weighted average or clamping logic
    if ((ushort)color_b < (ushort)color_a) {
      *(char *)out_rgb = (char)((blue_a + (color_b & 0x1f) * 0x10) / 3);
      *(char *)((long)out_rgb + 1) = (char)((green_a + green_b * 2) / 3);
      *(char *)(out_rgb + 1) = (char)((red_a + (uint)((ushort)color_b >> 0xb) * 0x10) / 3);
    } else {
      // Zero out the output buffer
      *out_rgb = 0;
      *(undefined1 *)(out_rgb + 1) = 0;
    }
  }
}
