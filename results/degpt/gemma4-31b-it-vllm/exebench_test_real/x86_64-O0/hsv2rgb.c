void calculate_interpolated_colors(int hue_input, int weight, int base_value, int *out_red, int *out_green, int *out_blue)
{
  int normalized_hue = hue_input;
  int min_val, interpolated_val_1, interpolated_val_2;

  // Normalize param_1 to be within the range [0, 0xe0f] (0 to 3615)
  while (normalized_hue < 0) normalized_hue += 0xe10;
  while (normalized_hue > 0xe0f) normalized_hue -= 0xe10;

  // Calculate interpolated color/intensity values based on param_2 (weight) and param_3 (base value)
  min_val = ((0xff - weight) * base_value) / 0xff;
  interpolated_val_1 = ((0x255a8 - (normalized_hue % 600) * weight) * base_value) / 0x255a8;
  interpolated_val_2 = ((0x255a8 - (600 - normalized_hue % 600) * weight) * base_value) / 0x255a8;

  if (weight == 0) {
    // If weight is 0, all output channels are set to the base value
    *out_red = *out_green = *out_blue = base_value;
  }
  else {
    // Assign values to output pointers based on the sector (local_1c / 600)
    switch (normalized_hue / 600) {
      case 0: *out_red = base_value; *out_green = interpolated_val_2; *out_blue = min_val; break;
      case 1: *out_red = interpolated_val_1;   *out_green = base_value; *out_blue = min_val; break;
      case 2: *out_red = min_val;   *out_green = base_value; *out_blue = interpolated_val_2; break;
      case 3: *out_red = min_val;   *out_green = interpolated_val_1;   *out_blue = base_value; break;
      case 4: *out_red = interpolated_val_2;   *out_green = min_val;   *out_blue = base_value; break;
      case 5: *out_red = base_value; *out_green = min_val;   *out_blue = interpolated_val_1; break;
    }
  }
}
