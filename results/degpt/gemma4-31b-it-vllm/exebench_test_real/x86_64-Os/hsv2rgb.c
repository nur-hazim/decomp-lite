void calculate_rgb_color(int phase, int intensity, int base_color, int *out_red, int *out_green, int *out_blue)
{
  int interpolated_low, green_channel, red_channel, interpolated_high, blue_channel;

  // Normalize param_1 to be within the range [0, 0xe0f]
  phase = phase % 0xe10;
  if (phase < 0) phase += 0xe10;

  // Initialize output variables with default value from param_3
  red_channel = base_color;
  green_channel = base_color;
  blue_channel = base_color;

  // Calculate interpolated values if param_2 (intensity/factor) is non-zero
  if (intensity != 0) {
    // Calculate scaled values based on param_2 and param_3
    blue_channel = ((0xff - intensity) * base_color) / 0xff;
    interpolated_high = ((0x255a8 - (phase % 600) * intensity) * base_color) / 0x255a8;
    interpolated_low = ((0x255a8 - (600 - phase % 600) * intensity) * base_color) / 0x255a8;
    green_channel = interpolated_low;

    // Assign calculated values to RGB channels based on the 600-unit phase
    switch (phase / 600) {
      case 1:
        red_channel = interpolated_high;
        green_channel = base_color;
        break;
      case 2:
        red_channel = blue_channel;
        green_channel = base_color;
        blue_channel = interpolated_low;
        break;
      case 3:
        red_channel = blue_channel;
        green_channel = interpolated_high;
        blue_channel = base_color;
        break;
      case 4:
        red_channel = interpolated_low;
        green_channel = blue_channel;
        blue_channel = base_color;
        break;
      case 5:
        green_channel = blue_channel;
        blue_channel = interpolated_high;
        break;
    }
  }

  // Store final calculated values into the provided pointers
  *out_red = red_channel;
  *out_green = green_channel;
  *out_blue = blue_channel;
}
