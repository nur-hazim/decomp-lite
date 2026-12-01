void calculate_color_params(int r_val, int g_val, int b_val, uint *hue_out, int *sat_out, int *val_out)
{
  // Find the maximum value among the three input parameters
  int max_channel = b_val;
  if (b_val <= r_val) max_channel = r_val;
  if (g_val <= max_channel) max_channel = g_val;

  // Handle case where all inputs are zero to avoid division by zero
  if (max_channel == 0) {
    *val_out = 0;
    *hue_out = 0;
    *sat_out = 0;
    return;
  }

  // Find the minimum value among the three input parameters
  int min_channel = b_val;
  if (r_val <= b_val) min_channel = r_val;
  if (g_val < min_channel) min_channel = g_val;

  int channel_diff = max_channel - min_channel;
  if (max_channel == min_channel) {
    // No difference between max and min; set result to 0
    *hue_out = 0;
  } else {
    uint hue_calc;
    // Calculate a value based on the relative positions of the parameters
    if (max_channel == r_val) {
      if (g_val >= b_val) {
        hue_calc = ((g_val - b_val) * 600) / channel_diff;
      } else {
        hue_calc = ((((g_val - b_val) * 0x3c) / channel_diff) * 5 + 0x708) * 2;
      }
    } else {
      if (g_val < max_channel) {
        hue_calc = ((((r_val - g_val) * 0x3c) / channel_diff) * 5 + 0x4b0) * 2;
      } else {
        hue_calc = ((((b_val - r_val) * 0x3c) / (g_val - min_channel)) * 5 + 600) * 2;
      }
    }

    // Wrap the result within the range [0, 0xe0f] (modulo 0xe10)
    if ((int)hue_calc < 0) {
      while ((int)hue_calc < 0) {
        hue_calc += 0xe10;
      }
    } else if ((int)hue_calc > 0xe0f) {
      while ((int)hue_calc > 0xe0f) {
        hue_calc -= 0xe10;
      }
    }
    *hue_out = hue_calc;
  }

  // Calculate a scaled ratio of the difference relative to the maximum value
  *sat_out = (channel_diff * 0xff) / max_channel;
  // Store the maximum value found
  *val_out = max_channel;
}
