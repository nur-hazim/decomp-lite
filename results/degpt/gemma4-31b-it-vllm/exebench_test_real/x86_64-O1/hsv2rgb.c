void calculate_hsv_color(int hue, int saturation, int value, int *out_red, int *out_green, int *out_blue)
{
  int min_val, mid_val1, mid_val2, sector;

  // Normalize param_1 to be within the range [0, 0xe0f]
  hue %= 0xe10;
  if (hue < 0) hue += 0xe10;

  // If intensity/factor param_2 is 0, set all output channels to the base value param_3
  if (saturation == 0) {
    *out_red = *out_green = *out_blue = value;
    return;
  }

  // Determine the current color sector (0-5) and the offset within that sector
  sector = hue / 600;
  hue %= 600;

  // Calculate interpolated color values based on the factor param_2 and base value param_3
  min_val = ((0xff - saturation) * value) / 0xff;
  mid_val1 = ((0x255a8 - hue * saturation) * value) / 0x255a8;
  mid_val2 = ((0x255a8 - saturation * (600 - hue)) * value) / 0x255a8;

  // Assign calculated values to output pointers based on the active sector
  switch (sector) {
    case 0:
      *out_red = value; *out_green = mid_val2; *out_blue = min_val;
      break;
    case 1:
      *out_red = mid_val1; *out_green = value; *out_blue = min_val;
      break;
    case 2:
      *out_red = min_val; *out_green = value; *out_blue = mid_val2;
      break;
    case 3:
      *out_red = min_val; *out_green = mid_val1; *out_blue = value;
      break;
    case 4:
      *out_red = mid_val2; *out_green = min_val; *out_blue = value;
      break;
    case 5:
      *out_red = value; *out_green = min_val; *out_blue = mid_val1;
      break;
  }
}
