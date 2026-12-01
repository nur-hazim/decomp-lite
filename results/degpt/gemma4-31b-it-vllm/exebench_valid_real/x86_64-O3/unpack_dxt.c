void blend_colors(byte blend_mode, uint color_a, uint color_b, undefined2 *output_color)
{
  // Decompose param_2 into components (likely coordinate or color parts)
  int color_a_high = (uint)((ushort)color_a >> 0xb) * 8;
  int color_a_low = (color_a & 0x1f) * 8;
  ushort color_a_mid = ((ushort)color_a >> 3) & 0xfc;

  // Decompose param_3 into components (likely coordinate or color parts)
  int color_b_high = (uint)((ushort)color_b >> 0xb) * 8;
  int color_b_low = (color_b & 0x1f) * 8;
  ushort color_b_mid = ((ushort)color_b >> 3) & 0xfc;

  if (blend_mode == 2) {
    // Weighted average or interpolation between param_2 and param_3
    if ((ushort)color_b < (ushort)color_a) {
      *(char *)output_color = (char)((ulong)(color_b_low + color_a_low * 2) / 3);
      *(char *)((long)output_color + 1) = (char)((ulong)(color_b_mid + color_a_mid * 2) / 3);
      *(char *)(output_color + 1) = (char)((ulong)(color_b_high + (uint)((ushort)color_a >> 0xb) * 0x10) / 3);
    } else {
      // Simple average of components
      *(char *)output_color = (char)((color_a_low + color_b_low) >> 1);
      *(char *)((long)output_color + 1) = (char)((int)(color_a_mid + color_b_mid) >> 1);
      *(char *)(output_color + 1) = (char)((color_a_high + color_b_high) >> 1);
    }
  } else if (blend_mode == 0) {
    // Use components from param_2 only
    *(char *)output_color = (char)color_a_low;
    *(char *)((long)output_color + 1) = (char)color_a_mid;
    *(char *)(output_color + 1) = (char)color_a_high;
  } else if (blend_mode == 1) {
    // Use components from param_3 only
    *(char *)output_color = (char)color_b_low;
    *(char *)((long)output_color + 1) = (char)color_b_mid;
    *(char *)(output_color + 1) = (char)color_b_high;
  } else if (blend_mode == 3) {
    // Alternative weighted average or specific blending mode
    if ((ushort)color_b < (ushort)color_a) {
      *(char *)output_color = (char)((color_a_low + (color_b & 0x1f) * 0x10) / 3);
      *(char *)((long)output_color + 1) = (char)((ulong)(color_a_mid + color_b_mid * 2) / 3);
      *(char *)(output_color + 1) = (char)((color_a_high + (uint)((ushort)color_b >> 0xb) * 0x10) / 3);
    } else {
      // Reset output to zero
      *output_color = 0;
    }
  }
}
